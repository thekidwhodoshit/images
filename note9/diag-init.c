/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Note 9 (crownlte) bring-up diagnostic init, v2: framebuffer readout.
 *
 * Derived from crownlte-linux-6.12 tools/crownlte/diagnostic-init.c (commit
 * a60aa3717): the same mounts, configfs CDC ACM gadget (1d6b:0104) and kmsg
 * feed. Added: as soon as /init runs the screen is filled a solid colour and
 * the previous boot's /sys/fs/pstore text is drawn over it, so a boot is
 * visible without USB. Never opens block devices or mounts phone data.
 */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <poll.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/mount.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <sys/utsname.h>
#include <termios.h>
#include <time.h>
#include <unistd.h>
#include <linux/fb.h>

#include "diag-font.h"

static int kmsg = -1;
static char history[512 * 1024];
static size_t history_len;

static void announce(const char *fmt, ...)
{
	char buf[1024];
	va_list ap;
	int n;

	va_start(ap, fmt);
	n = vsnprintf(buf, sizeof(buf), fmt, ap);
	va_end(ap);
	if (n < 0)
		return;
	if ((size_t)n >= sizeof(buf))
		n = (int)sizeof(buf) - 1;
	dprintf(STDERR_FILENO, "crownlte-diag: %s\n", buf);
	if (kmsg >= 0)
		dprintf(kmsg, "<6>crownlte-diag: %s\n", buf);
}

static int put(const char *path, const char *value)
{
	int fd = open(path, O_WRONLY | O_CLOEXEC);
	ssize_t n;

	if (fd < 0)
		return -errno;
	n = write(fd, value, strlen(value));
	close(fd);
	return n == (ssize_t)strlen(value) ? 0 : -EIO;
}

static void mk(const char *path)
{
	if (mkdir(path, 0755) && errno != EEXIST)
		announce("mkdir %s: %s", path, strerror(errno));
}

static int gadget(void)
{
	const char *base = "/sys/kernel/config/usb_gadget/crownlte_diag";
	struct dirent *de;
	DIR *udcs;
	char name[256] = {0}, path[512];

	udcs = opendir("/sys/class/udc");
	if (!udcs)
		return -ENODEV;
	while ((de = readdir(udcs))) {
		if (de->d_name[0] != '.') {
			snprintf(name, sizeof(name), "%s", de->d_name);
			break;
		}
	}
	closedir(udcs);
	if (!name[0])
		return -ENODEV;
	mk(base);
#define SET(attr, value) do { \
	snprintf(path, sizeof(path), "%s/%s", base, attr); \
	int err = put(path, value); \
	if (err) { announce("gadget %s failed: %d", attr, err); return err; } \
} while (0)
	SET("idVendor", "0x1d6b");
	SET("idProduct", "0x0104");
	SET("bDeviceClass", "0x02");
	SET("bDeviceSubClass", "0");
	SET("bDeviceProtocol", "0");
	mk("/sys/kernel/config/usb_gadget/crownlte_diag/strings/0x409");
	SET("strings/0x409/serialnumber", "crownlte-source-diagnostic");
	SET("strings/0x409/manufacturer", "Kernel bring-up");
	SET("strings/0x409/product", "Note9 kernel diagnostic serial");
	mk("/sys/kernel/config/usb_gadget/crownlte_diag/configs/c.1");
	mk("/sys/kernel/config/usb_gadget/crownlte_diag/configs/c.1/strings/0x409");
	SET("configs/c.1/strings/0x409/configuration", "Read-only diagnostic logs");
	SET("configs/c.1/MaxPower", "100");
	mk("/sys/kernel/config/usb_gadget/crownlte_diag/functions/acm.usb0");
	if (symlink("../../functions/acm.usb0",
		    "/sys/kernel/config/usb_gadget/crownlte_diag/configs/c.1/acm.usb0")
	    && errno != EEXIST)
		return -errno;
	SET("UDC", name);
#undef SET
	announce("CDC ACM bound to %s; no ADB daemon or block access", name);
	return 0;
}

static void report(const char *path)
{
	char buf[4096];
	int fd = open(path, O_RDONLY | O_CLOEXEC);
	ssize_t n;

	if (fd < 0) {
		announce("read %s: %s", path, strerror(errno));
		return;
	}
	n = read(fd, buf, sizeof(buf) - 1);
	close(fd);
	if (n > 0) {
		buf[n] = 0;
		announce("%s:\n%s", path, buf);
	}
}

static size_t remember(const char *s, size_t n)
{
	size_t discarded = 0;

	if (n > sizeof(history)) {
		s += n - sizeof(history);
		n = sizeof(history);
	}
	if (history_len + n > sizeof(history)) {
		size_t discard = history_len + n - sizeof(history);
		memmove(history, history + discard, history_len - discard);
		history_len -= discard;
		discarded = discard;
	}
	memcpy(history + history_len, s, n);
	history_len += n;
	return discarded;
}

static int serial_open(void)
{
	struct termios tio;
	int fd = open("/dev/ttyGS0", O_WRONLY | O_NOCTTY | O_NONBLOCK | O_CLOEXEC);

	if (fd < 0)
		return -1;
	if (!tcgetattr(fd, &tio)) {
		cfmakeraw(&tio);
		tio.c_cflag |= CLOCAL | CREAD;
		tcsetattr(fd, TCSANOW, &tio);
	}
	return fd;
}

/* ---- framebuffer readout ---- */

#define FB_COLOUR_BG	0xff00c000u
#define FB_COLOUR_FG	0xff000000u
#define TX_SCALE	2
#define TX_W		(8 * TX_SCALE)
#define TX_H		(8 * TX_SCALE)

static struct {
	int fd;
	unsigned char *mem;
	unsigned int xres, yres, stride, bpp;
	unsigned int cols, rows;
} FB = { .fd = -1 };

static unsigned int TX_CUR_COL, TX_CUR_ROW;

static void fb_open_fb(void)
{
	struct fb_fix_screeninfo fix;
	struct fb_var_screeninfo var;
	void *m;

	FB.fd = open("/dev/fb0", O_RDWR | O_CLOEXEC);
	if (FB.fd < 0) {
		announce("fb: open /dev/fb0: %s", strerror(errno));
		return;
	}
	memset(&fix, 0, sizeof(fix));
	memset(&var, 0, sizeof(var));
	if (ioctl(FB.fd, FBIOGET_FSCREENINFO, &fix) ||
	    ioctl(FB.fd, FBIOGET_VSCREENINFO, &var)) {
		announce("fb: ioctl: %s", strerror(errno));
		close(FB.fd);
		FB.fd = -1;
		return;
	}
	FB.xres = var.xres;
	FB.yres = var.yres;
	FB.stride = fix.line_length;
	FB.bpp = var.bits_per_pixel;
	FB.cols = FB.xres / TX_W;
	FB.rows = FB.yres / TX_H;
	m = mmap(NULL, fix.smem_len, PROT_READ | PROT_WRITE, MAP_SHARED, FB.fd, 0);
	if (m == MAP_FAILED) {
		announce("fb: mmap: %s", strerror(errno));
		close(FB.fd);
		FB.fd = -1;
		return;
	}
	FB.mem = m;
	announce("fb: %ux%u %u bpp stride %u", FB.xres, FB.yres, FB.bpp, FB.stride);
}

static void fb_put(unsigned int x, unsigned int y, unsigned int colour)
{
	if (!FB.mem || FB.bpp != 32 || x >= FB.xres || y >= FB.yres)
		return;
	*(unsigned int *)(FB.mem + (size_t)y * FB.stride + (size_t)x * 4) = colour;
}

static void fb_fill(unsigned int colour)
{
	unsigned int x, y;

	if (!FB.mem || FB.bpp != 32)
		return;
	for (y = 0; y < FB.yres; y++)
		for (x = 0; x < FB.xres; x++)
			fb_put(x, y, colour);
}

static void text_reset(void)
{
	TX_CUR_COL = 0;
	TX_CUR_ROW = 0;
}

static void text_putc(unsigned char c)
{
	const unsigned char *g;
	unsigned int gx, gy, bx, by;

	if (TX_CUR_ROW >= FB.rows)
		return;
	if (c == '\n' || c == '\r') {
		TX_CUR_COL = 0;
		TX_CUR_ROW++;
		return;
	}
	if (c < 32 || c > 126)
		c = '.';
	if (TX_CUR_COL >= FB.cols) {
		TX_CUR_COL = 0;
		TX_CUR_ROW++;
		if (TX_CUR_ROW >= FB.rows)
			return;
	}
	g = diag_font[c];
	for (gy = 0; gy < 8; gy++) {
		for (gx = 0; gx < 8; gx++) {
			if (!(g[gy] & (0x80 >> gx)))
				continue;
			for (by = 0; by < TX_SCALE; by++)
				for (bx = 0; bx < TX_SCALE; bx++)
					fb_put(TX_CUR_COL * TX_W + gx * TX_SCALE + bx,
					       TX_CUR_ROW * TX_H + gy * TX_SCALE + by,
					       FB_COLOUR_FG);
		}
	}
	TX_CUR_COL++;
}

static void text_puts(const char *s)
{
	while (*s)
		text_putc((unsigned char)*s++);
}

static void text_printf(const char *fmt, ...)
{
	char buf[512];
	va_list ap;

	va_start(ap, fmt);
	vsnprintf(buf, sizeof(buf), fmt, ap);
	va_end(ap);
	text_puts(buf);
}

static void pstore_show(void)
{
	DIR *d;
	struct dirent *de;
	static char buf[16384];
	int entries = 0;

	text_reset();
	d = opendir("/sys/fs/pstore");
	if (!d) {
		text_printf("pstore: opendir: %s\n", strerror(errno));
		return;
	}
	while ((de = readdir(d))) {
		char path[300];
		int fd;
		ssize_t n, start, i;

		if (de->d_name[0] == '.')
			continue;
		snprintf(path, sizeof(path), "/sys/fs/pstore/%s", de->d_name);
		fd = open(path, O_RDONLY | O_CLOEXEC);
		if (fd < 0)
			continue;
		n = read(fd, buf, sizeof(buf) - 1);
		close(fd);
		if (n <= 0)
			continue;
		entries++;
		text_printf("== %s, %zd bytes (tail) ==\n", de->d_name, n);
		start = n > 3500 ? n - 3500 : 0;
		for (i = start; i < n; i++)
			text_putc((unsigned char)buf[i]);
		text_putc('\n');
	}
	closedir(d);
	if (!entries)
		text_printf("pstore: no entries\n");
}

int main(void)
{
	int console, reader, serial = -1, bound = 0;
	unsigned int ticks = 0;
	size_t sent = 0;
	char record[8192];
	struct utsname uts;
	const struct timespec delay = { .tv_sec = 0, .tv_nsec = 100000000 };

	mk("/proc"); mk("/sys"); mk("/dev");
	mount("proc", "/proc", "proc", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL);
	mount("sysfs", "/sys", "sysfs", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL);
	mount("devtmpfs", "/dev", "devtmpfs", MS_NOSUID, "mode=0755");
	console = open("/dev/console", O_RDWR | O_NOCTTY);
	if (console >= 0) {
		dup2(console, 0); dup2(console, 1); dup2(console, 2);
		if (console > 2)
			close(console);
	}
	kmsg = open("/dev/kmsg", O_WRONLY | O_CLOEXEC);
	announce("PID1 running; storage DT nodes disabled; data stays inaccessible");
	if (!uname(&uts))
		announce("kernel %s %s %s", uts.release, uts.version, uts.machine);
	report("/proc/cmdline"); report("/proc/meminfo"); report("/proc/iomem");

	fb_open_fb();
	fb_fill(FB_COLOUR_BG);
	text_reset();
	if (!uname(&uts))
		text_printf("note9 diag v2: %s\n", uts.release);
	text_puts("init running; green = /init alive; text = pstore tail\n");
	pstore_show();

	mk("/sys/kernel/config");
	if (mount("configfs", "/sys/kernel/config", "configfs",
		  MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY)
		announce("configfs mount: %s", strerror(errno));
	reader = open("/dev/kmsg", O_RDONLY | O_NONBLOCK | O_CLOEXEC);
	if (reader < 0)
		announce("kernel log reader: %s", strerror(errno));
	for (;;) {
		ssize_t n;

		if (!bound && ticks % 10 == 0)
			bound = gadget() == 0;
		if (serial < 0 && bound && ticks % 10 == 0) {
			serial = serial_open();
			sent = 0;
		}
		/* Limit work so USB retries and heartbeats remain responsive. */
		for (int i = 0; i < 64 && reader >= 0; i++) {
			n = read(reader, record, sizeof(record));
			if (n > 0) {
				size_t dropped = remember(record, (size_t)n);
				sent = sent > dropped ? sent - dropped : 0;
			} else if (n < 0 && errno == EPIPE) {
				continue;
			} else {
				break;
			}
		}
		if (serial >= 0 && sent < history_len) {
			n = write(serial, history + sent, history_len - sent);
			if (n > 0)
				sent += (size_t)n;
			else if (n < 0 && errno != EAGAIN && errno != EINTR) {
				close(serial);
				serial = -1;
			}
		}
		if (ticks % 150 == 0)
			announce("alive %us, USB=%s, cached log bytes=%zu",
				 ticks / 10, bound ? "bound" : "no UDC", history_len);
		ticks++;
		nanosleep(&delay, NULL);
	}
}
