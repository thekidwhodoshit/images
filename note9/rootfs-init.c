/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Note 9 (crownlte) initramfs init for the Debian userland.
 *
 * Mounts devtmpfs, proc, sysfs and configfs, binds the CDC ACM gadget
 * (1d6b:0104) so the USB serial port exists, logs its steps to the console
 * (framebuffer console on the panel), then execs systemd as PID 1.
 */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mount.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>

static int kmsg = -1;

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
	dprintf(STDOUT_FILENO, "note9-init: %s\n", buf);
	if (kmsg >= 0)
		dprintf(kmsg, "<6>note9-init: %s\n", buf);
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

static int gadget(void)
{
	const char *base = "/sys/kernel/config/usb_gadget/crownlte";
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
	if (err) { say("gadget %s failed: %d", attr, err); return err; } \
} while (0)
	SET("idVendor", "0x1d6b");
	SET("idProduct", "0x0104");
	SET("bDeviceClass", "0x02");
	SET("bDeviceSubClass", "0");
	SET("bDeviceProtocol", "0");
	mk("/sys/kernel/config/usb_gadget/crownlte/strings/0x409");
	SET("strings/0x409/serialnumber", "crownlte-debian");
	SET("strings/0x409/manufacturer", "Kernel bring-up");
	SET("strings/0x409/product", "Note9 Debian serial");
	mk("/sys/kernel/config/usb_gadget/crownlte/configs/c.1");
	mk("/sys/kernel/config/usb_gadget/crownlte/configs/c.1/strings/0x409");
	SET("configs/c.1/strings/0x409/configuration", "Serial console");
	SET("configs/c.1/MaxPower", "100");
	mk("/sys/kernel/config/usb_gadget/crownlte/functions/acm.usb0");
	{
		char tpath[512], lpath[512];

		/* configfs resolves a symlink target with kern_path() against the
		 * caller's cwd, so this must be the absolute path. */
		snprintf(tpath, sizeof(tpath), "%s/functions/acm.usb0", base);
		snprintf(lpath, sizeof(lpath), "%s/configs/c.1/acm.usb0", base);
		if (symlink(tpath, lpath) && errno != EEXIST)
			return -errno;
	}
	SET("UDC", name);
#undef SET
	return 0;
}

int main(void)
{
	int console, r;

	mk("/proc"); mk("/sys"); mk("/dev"); mk("/run"); mk("/tmp");
	if (mount("devtmpfs", "/dev", "devtmpfs", MS_NOSUID, "mode=0755") && errno != EBUSY)
		say("devtmpfs mount failed");
	if (mount("proc", "/proc", "proc", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY)
		say("proc mount failed");
	if (mount("sysfs", "/sys", "sysfs", MS_NOSUID | MS_NOEXEC | MS_NODEV, NULL) && errno != EBUSY)
		say("sysfs mount failed");

	console = open("/dev/console", O_RDWR | O_NOCTTY);
	if (console >= 0) {
		dup2(console, 0);
		dup2(console, 1);
		dup2(console, 2);
		if (console > 2)
			close(console);
	}
	kmsg = open("/dev/kmsg", O_WRONLY | O_CLOEXEC);
	say("initramfs: starting");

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

	say("exec /sbin/init");
	execl("/sbin/init", "init", NULL);
	say("exec /sbin/init: %s", strerror(errno));
	for (;;)
		pause();
	return 0;
}
