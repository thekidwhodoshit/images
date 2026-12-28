/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Note 9 (crownlte) initramfs init for the Debian userland.
 *
 * Mounts devtmpfs, proc and sysfs, clears the framebuffer so the panel stays
 * black, binds the composite CDC NCM + ACM gadget (1d6b:0104) so usb0 and
 * the USB serial port exist, logs to kmsg and the serial port only, then
 * execs systemd as PID 1.
 */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <linux/fb.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <sys/mount.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

static int kmsg = -1;
static int tty = -1;

static void say(const char *fmt, ...)
{
	char buf[512];
	va_list ap;
	int n;

	va_start(ap, fmt);
	n = vsnprintf(buf, sizeof(buf), fmt, ap);
	va_end(ap);
	if (n < 0)
		return;
	if ((size_t)n >= sizeof(buf))
		n = (int)sizeof(buf) - 1;
	if (kmsg >= 0)
		dprintf(kmsg, "<6>note9-init: %s\n", buf);
	if (tty >= 0)
		dprintf(tty, "note9-init: %s\n", buf);
}

static void dump_pstore(void)
{
	DIR *d = opendir("/sys/fs/pstore");
	struct dirent *de;
	char buf[4096];

	if (!d)
		return;
	if (tty < 0) {
		closedir(d);
		return;
	}
	while ((de = readdir(d))) {
		char path[340];
		int fd;
		ssize_t n;

		if (de->d_name[0] == '.')
			continue;
		snprintf(path, sizeof(path), "/sys/fs/pstore/%s", de->d_name);
		fd = open(path, O_RDONLY | O_CLOEXEC);
		if (fd < 0)
			continue;
		say("pstore %s: begin", de->d_name);
		while ((n = read(fd, buf, sizeof(buf))) > 0) {
			ssize_t off = 0;

			while (off < n) {
				ssize_t w = write(tty, buf + off, (size_t)(n - off));
				if (w <= 0)
					break;
				off += w;
			}
		}
		close(fd);
		say("pstore %s: end", de->d_name);
	}
	closedir(d);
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
		say("mkdir %s: %s", path, strerror(errno));
}

/* Clear the bootloader framebuffer so the panel is black, not a log. */
static void blank_fb(void)
{
	struct fb_fix_screeninfo fix;
	struct fb_var_screeninfo var;
	void *mem;
	int fd;

	fd = open("/dev/fb0", O_RDWR | O_CLOEXEC);
	if (fd < 0) {
		say("fb0: open: %s", strerror(errno));
		return;
	}
	if (ioctl(fd, FBIOGET_FSCREENINFO, &fix) ||
	    ioctl(fd, FBIOGET_VSCREENINFO, &var)) {
		say("fb0: ioctl: %s", strerror(errno));
		close(fd);
		return;
	}
	mem = mmap(NULL, fix.smem_len, PROT_READ | PROT_WRITE, MAP_SHARED, fd, 0);
	if (mem == MAP_FAILED) {
		say("fb0: mmap: %s", strerror(errno));
		close(fd);
		return;
	}
	memset(mem, 0, fix.smem_len);
	munmap(mem, fix.smem_len);
	say("fb0: cleared %ux%u %u bpp", var.xres, var.yres, var.bits_per_pixel);
	close(fd);
}

static int linkf(const char *base, const char *func)
{
	char tpath[512], lpath[512];

	/* configfs resolves a symlink target with kern_path() against the
	 * caller's cwd, so this must be the absolute path. */
	snprintf(tpath, sizeof(tpath), "%s/functions/%s", base, func);
	snprintf(lpath, sizeof(lpath), "%s/configs/c.1/%s", base, func);
	if (symlink(tpath, lpath) && errno != EEXIST)
		return -errno;
	return 0;
}

/* CDC NCM for the USB Ethernet link, with a WINNCM Microsoft OS descriptor
 * so Windows binds it without a driver. Failure is not fatal: the caller
 * goes on with ACM alone and still has the serial console. */
static int ncm(const char *base)
{
	char tpath[512], lpath[512], path[512];
	int r;

	snprintf(path, sizeof(path), "%s/functions/ncm.usb0", base);
	mk(path);
	snprintf(path, sizeof(path), "%s/functions/ncm.usb0/dev_addr", base);
	r = put(path, "02:1d:6b:01:04:01");
	if (r)
		return r;
	snprintf(path, sizeof(path), "%s/functions/ncm.usb0/host_addr", base);
	r = put(path, "02:1d:6b:01:04:02");
	if (r)
		return r;
	snprintf(path, sizeof(path),
		 "%s/functions/ncm.usb0/os_desc/interface.ncm/compatible_id", base);
	r = put(path, "WINNCM");
	if (r)
		return r;
	snprintf(path, sizeof(path), "%s/os_desc/use", base);
	r = put(path, "1");
	if (r)
		return r;
	snprintf(path, sizeof(path), "%s/os_desc/b_vendor_code", base);
	r = put(path, "0xcd");
	if (r)
		return r;
	snprintf(path, sizeof(path), "%s/os_desc/qw_sign", base);
	r = put(path, "MSFT100");
	if (r)
		return r;
	snprintf(tpath, sizeof(tpath), "%s/configs/c.1", base);
	snprintf(lpath, sizeof(lpath), "%s/os_desc/c.1", base);
	if (symlink(tpath, lpath) && errno != EEXIST)
		return -errno;
	return linkf(base, "ncm.usb0");
}

static int gadget(void)
{
	const char *base = "/sys/kernel/config/usb_gadget/crownlte";
	struct dirent *de;
	DIR *udcs;
	char name[256] = {0}, path[512];
	int r;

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
	if (err) { say("gadget %s failed: %d", attr, err); return err; } \
} while (0)
	SET("idVendor", "0x1d6b");
	SET("idProduct", "0x0104");
	SET("bDeviceClass", "0xef");
	SET("bDeviceSubClass", "0x02");
	SET("bDeviceProtocol", "0x01");
	mk("/sys/kernel/config/usb_gadget/crownlte/strings/0x409");
	SET("strings/0x409/serialnumber", "crownlte-debian");
	SET("strings/0x409/manufacturer", "Kernel bring-up");
	SET("strings/0x409/product", "Note9 Debian NCM and serial");
	mk("/sys/kernel/config/usb_gadget/crownlte/configs/c.1");
	mk("/sys/kernel/config/usb_gadget/crownlte/configs/c.1/strings/0x409");
	SET("configs/c.1/strings/0x409/configuration", "NCM and serial console");
	SET("configs/c.1/MaxPower", "100");
	mk("/sys/kernel/config/usb_gadget/crownlte/functions/acm.usb0");
	r = linkf(base, "acm.usb0");
	if (r) {
		say("acm: %s", strerror(-r));
		return r;
	}
	r = ncm(base);
	if (r)
		say("ncm: %s - ACM only", strerror(-r));
	SET("UDC", name);
#undef SET
	return 0;
}

int main(void)
{
	int r;

	mk("/proc"); mk("/sys"); mk("/dev"); mk("/run"); mk("/tmp");
	if (mount("devtmpfs", "/dev", "devtmpfs", MS_NOSUID, "mode=0755") && errno != EBUSY)
		say("devtmpfs mount failed");
	if (mount("proc", "/proc", "proc", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY)
		say("proc mount failed");
	if (mount("sysfs", "/sys", "sysfs", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY)
		say("sysfs mount failed");

	kmsg = open("/dev/kmsg", O_WRONLY | O_CLOEXEC);
	say("initramfs: starting");
	blank_fb();

	mk("/sys/kernel/config");
	if (mount("configfs", "/sys/kernel/config", "configfs",
		  MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY) {
		say("configfs mount: %s", strerror(errno));
	} else {
		r = gadget();
		if (r)
			say("gadget: %s", strerror(-r));
		else
			say("gadget: bound");
	}
	tty = open("/dev/ttyGS0", O_WRONLY | O_NOCTTY | O_NONBLOCK);
	say("ttyGS0: %s", tty >= 0 ? "open" : strerror(errno));
	dump_pstore();

	say("exec /sbin/init");
	execl("/sbin/init", "init", NULL);
	say("exec /sbin/init: %s", strerror(errno));
	for (;;)
		pause();
	return 0;
}
