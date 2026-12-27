/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Note 9 (crownlte) bring-up diagnostic init, v5: screen readout and a shell.
 *
 * Derived from crownlte-linux-6.12 tools/crownlte/diagnostic-init.c (commit
 * a60aa3717): the same mounts and configfs CDC ACM gadget (1d6b:0104). The
 * framebuffer shows the boot state without USB: solid green once /init runs,
 * then pstore status and tail, the UDC list, the configfs result, the gadget()
 * return, and the usb-related kernel log lines. Once the gadget binds, /init
 * runs a root busybox shell on /dev/ttyGS0 and respawns it if it exits. Never
 * opens block devices or mounts phone data.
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
#include <sys/wait.h>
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

static char GS[600] = "start";

static void gs_set(const char *path)
{
	snprintf(GS, sizeof(GS), "%s", path);
}

static int gadget(void)
{
	const char *base = "/sys/kernel/config/usb_gadget/crownlte_diag";
	struct dirent *de;
	DIR *udcs;
	char name[256] = {0}, path[512];

	gs_set("/sys/class/udc");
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
	gs_set(base);
	mk(base);
#define SET(attr, value) do { \
	snprintf(path, sizeof(path), "%s/%s", base, attr); \
	gs_set(path); \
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
	{
		char tpath[512], lpath[512];

		/* configfs resolves a symlink target with kern_path() against the
		 * caller's cwd, so this must be the absolute path. */
		snprintf(tpath, sizeof(tpath), "%s/functions/acm.usb0", base);
		snprintf(lpath, sizeof(lpath), "%s/configs/c.1/acm.usb0", base);
		gs_set(tpath);
		if (symlink(tpath, lpath) && errno != EEXIST)
			return -errno;
	}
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

static pid_t shell_spawn(void)
{
	int fd = open("/dev/ttyGS0", O_RDWR | O_NOCTTY);
	pid_t pid;

	if (fd < 0)
		return -1;
	pid = fork();
	if (pid == 0) {
		setsid();
		ioctl(fd, TIOCSCTTY, 0);
		dup2(fd, 0);
		dup2(fd, 1);
		dup2(fd, 2);
		if (fd > 2)
			close(fd);
		setenv("PATH", "/sbin:/usr/sbin:/bin:/usr/bin", 1);
		setenv("HOME", "/", 1);
		dprintf(1, "\r\nnote9 shell v5: root shell on ttyGS0\r\n");
		execl("/bin/sh", "sh", "-i", NULL);
		dprintf(2, "exec /bin/sh: %s\r\n", strerror(errno));
		_exit(127);
	}
	close(fd);
	return pid;
}

/* ---- framebuffer readout ---- */

#define FB_COLOUR_BG	0xff00c000u
#define FB_COLOUR_FG	0xff000000u
#define TX_SCALE	2
#define TX_W		(8 * TX_SCALE)
#define TX_H		(8 * TX_SCALE)
#define TX_X0		64
#define TX_Y0		64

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
	FB.cols = (FB.xres - TX_X0) / TX_W;
	FB.rows = (FB.yres - TX_Y0) / TX_H;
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
					fb_put(TX_X0 + TX_CUR_COL * TX_W + gx * TX_SCALE + bx,
					       TX_Y0 + TX_CUR_ROW * TX_H + gy * TX_SCALE + by,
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
	int files = 0;

	d = opendir("/sys/fs/pstore");
	if (!d) {
		text_printf("pstore: opendir: %s\n", strerror(errno));
		return;
	}
	while ((de = readdir(d)))
		if (de->d_name[0] != '.')
			files++;
	text_printf("pstore: %d files\n", files);
	if (!files) {
		closedir(d);
		return;
	}
	rewinddir(d);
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
		text_printf("== %s %zd bytes (tail) ==\n", de->d_name, n);
		start = n > 1200 ? n - 1200 : 0;
		for (i = start; i < n; i++)
			text_putc((unsigned char)buf[i]);
		text_putc('\n');
		break;
	}
	closedir(d);
}

static void udc_show(void)
{
	DIR *d;
	struct dirent *de;
	int n = 0;

	text_puts("udc: ");
	d = opendir("/sys/class/udc");
	if (!d) {
		text_printf("opendir: %s\n", strerror(errno));
		return;
	}
	while ((de = readdir(d))) {
		if (de->d_name[0] == '.')
			continue;
		text_printf("%s ", de->d_name);
		n++;
	}
	closedir(d);
	if (!n)
		text_puts("EMPTY");
	text_putc('\n');
}

static int kw_match(const char *line)
{
	char low[400];
	size_t i;
	static const char *const words[] = {
		"usb", "dwc3", "udc", "phy", "configfs", "muic", "typec",
		"max77705", "gadget", "error", "fail", "exynos9810", "crownlte"
	};

	for (i = 0; line[i] && i < sizeof(low) - 1; i++) {
		char c = line[i];
		low[i] = (c >= 'A' && c <= 'Z') ? (char)(c + 32) : c;
	}
	low[i] = 0;
	for (i = 0; i < sizeof(words) / sizeof(words[0]); i++)
		if (strstr(low, words[i]))
			return 1;
	return 0;
}

static void kmsg_show(void)
{
	size_t i = 0, start = 0;
	static char keep[26][400];
	int n = 0, from, j;

	while (i <= history_len) {
		if (i == history_len || history[i] == '\n') {
			size_t len = i - start;

			if (len > 0 && len < 390) {
				char line[400];
				char *m;

				memcpy(line, history + start, len);
				line[len] = 0;
				m = strchr(line, ';');
				m = m ? m + 1 : line;
				if (kw_match(m)) {
					snprintf(keep[n % 26], sizeof(keep[0]), "%s", m);
					n++;
				}
			}
			start = i + 1;
		}
		i++;
	}
	text_puts("== kmsg tail ==\n");
	if (!n) {
		text_puts("(no matching lines)\n");
		return;
	}
	from = n > 26 ? n - 26 : 0;
	for (j = from; j < n; j++) {
		text_puts(keep[j % 26]);
		text_putc('\n');
	}
}

int main(void)
{
	int console, reader, bound = 0, tried_gadget = 0;
	pid_t shell = 0;
	unsigned int ticks = 0, shell_wait = 0;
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
		text_printf("note9 shell v5: %s\n", uts.release);
	text_puts("green = /init alive\n");
	pstore_show();
	udc_show();

	mk("/sys/kernel/config");
	if (mount("configfs", "/sys/kernel/config", "configfs",
		  MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY) {
		announce("configfs mount: %s", strerror(errno));
		text_printf("configfs: mount failed: %s\n", strerror(errno));
	} else {
		text_puts("configfs: mounted\n");
	}

	reader = open("/dev/kmsg", O_RDONLY | O_NONBLOCK | O_CLOEXEC);
	if (reader < 0) {
		announce("kernel log reader: %s", strerror(errno));
		text_printf("kmsg open: %s\n", strerror(errno));
	} else {
		for (int i = 0; i < 400; i++) {
			ssize_t n = read(reader, record, sizeof(record));
			if (n > 0)
				remember(record, (size_t)n);
			else
				break;
		}
		kmsg_show();
	}
	for (;;) {
		if (!bound && ticks % 10 == 0) {
			int r = gadget();

			if (!tried_gadget) {
				tried_gadget = 1;
				text_printf("gadget: rc=%d (%s) at %s\n", r,
					    r ? strerror(-r) : "bound", GS);
			}
			bound = r == 0;
		}
		if (bound && shell == 0 && ticks >= shell_wait && ticks % 10 == 0) {
			pid_t p = shell_spawn();

			if (p > 0) {
				shell = p;
				announce("shell pid %d on ttyGS0", p);
				text_printf("shell: pid %d on ttyGS0\n", p);
			} else {
				shell_wait = ticks + 10;
				announce("shell spawn: %s", strerror(errno));
			}
		}
		if (shell > 0) {
			int st = 0;

			if (waitpid(shell, &st, WNOHANG) == shell) {
				announce("shell pid %d exited (status %d), respawning",
					 shell, st);
				shell = 0;
				shell_wait = ticks + 20;
			}
		}
		if (ticks % 150 == 0)
			announce("alive %us, USB=%s, shell=%d",
				 ticks / 10, bound ? "bound" : "no UDC", (int)shell);
		ticks++;
		nanosleep(&delay, NULL);
	}
}
