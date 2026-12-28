/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Note 9 (crownlte) panel blank timeout.
 *
 * The display power driver will not turn this panel off - its calibration
 * is refused ("no panel calibration yet": the panel reads id 91 00 47, the
 * DT expects 91 20 47) - so FBIOBLANK leaves the screen lit. Instead, after
 * <timeout> seconds with no power-key press, this switches tty0 to
 * KD_GRAPHICS, which stops fbcon from drawing, and zeroes fb0: the panel
 * shows black. The next power-key press switches tty0 back to KD_TEXT,
 * which redraws the console from the VT buffer, and restarts the timer.
 *
 * Usage: note9-panel-blank <timeout-seconds>
 */
#define _GNU_SOURCE
#include <dirent.h>
#include <errno.h>
#include <fcntl.h>
#include <linux/fb.h>
#include <linux/input.h>
#include <linux/kd.h>
#include <poll.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/mman.h>
#include <time.h>
#include <unistd.h>

static int tty_fd = -1;
static void *fb_mem;
static size_t fb_len;
static int blanked;

static void say(const char *msg)
{
	dprintf(STDOUT_FILENO, "note9-panel-blank: %s\n", msg);
}

static long long now_ms(void)
{
	struct timespec ts;

	clock_gettime(CLOCK_MONOTONIC, &ts);
	return (long long)ts.tv_sec * 1000 + ts.tv_nsec / 1000000;
}

static int open_gpio_keys(void)
{
	DIR *d;
	struct dirent *de;
	int fd = -1;

	d = opendir("/sys/class/input");
	if (!d)
		return -1;
	while ((de = readdir(d)) && fd < 0) {
		char path[128], name[64], dev[64];
		FILE *f;
		size_t n;

		if (strncmp(de->d_name, "event", 5) || strlen(de->d_name) > 40)
			continue;
		snprintf(path, sizeof(path), "/sys/class/input/%.40s/device/name",
			 de->d_name);
		f = fopen(path, "r");
		if (!f)
			continue;
		if (!fgets(name, sizeof(name), f)) {
			fclose(f);
			continue;
		}
		fclose(f);
		n = strlen(name);
		if (n && name[n - 1] == '\n')
			name[--n] = '\0';
		if (strcmp(name, "gpio_keys"))
			continue;
		snprintf(dev, sizeof(dev), "/dev/input/%.40s", de->d_name);
		fd = open(dev, O_RDONLY | O_NONBLOCK | O_CLOEXEC);
	}
	closedir(d);
	return fd;
}

static void blank(void)
{
	if (ioctl(tty_fd, KDSETMODE, KD_GRAPHICS))
		say("KDSETMODE KD_GRAPHICS failed");
	memset(fb_mem, 0, fb_len);
	blanked = 1;
	say("blanked");
}

static void unblank(void)
{
	if (ioctl(tty_fd, KDSETMODE, KD_TEXT))
		say("KDSETMODE KD_TEXT failed");
	blanked = 0;
	say("unblanked");
}

int main(int argc, char **argv)
{
	struct fb_fix_screeninfo fix;
	struct input_event ev;
	long long timeout, deadline;
	int fb_fd, keys;

	timeout = argc > 1 ? atoll(argv[1]) : 60;
	if (timeout <= 0)
		timeout = 60;
	timeout *= 1000;

	tty_fd = open("/dev/tty0", O_RDWR | O_NOCTTY | O_CLOEXEC);
	if (tty_fd < 0) {
		say("open /dev/tty0 failed");
		return 1;
	}
	fb_fd = open("/dev/fb0", O_RDWR | O_CLOEXEC);
	if (fb_fd < 0 || ioctl(fb_fd, FBIOGET_FSCREENINFO, &fix)) {
		say("open /dev/fb0 failed");
		return 1;
	}
	fb_len = fix.smem_len;
	fb_mem = mmap(NULL, fb_len, PROT_READ | PROT_WRITE, MAP_SHARED, fb_fd, 0);
	if (fb_mem == MAP_FAILED) {
		say("mmap /dev/fb0 failed");
		return 1;
	}
	keys = open_gpio_keys();
	if (keys < 0) {
		say("no gpio_keys input device");
		return 1;
	}

	say("started");
	deadline = now_ms() + timeout;
	for (;;) {
		struct pollfd pfd = { .fd = keys, .events = POLLIN };
		long long left = deadline - now_ms();
		int r;

		if (blanked)
			left = -1;
		r = poll(&pfd, 1, left < 0 ? -1 : (int)left);
		if (r < 0) {
			if (errno == EINTR)
				continue;
			say("poll failed");
			return 1;
		}
		if (r == 0) {
			if (!blanked)
				blank();
			continue;
		}
		while (read(keys, &ev, sizeof(ev)) == (ssize_t)sizeof(ev)) {
			if (ev.type != EV_KEY || ev.code != KEY_POWER)
				continue;
			if (ev.value != 1)
				continue;
			deadline = now_ms() + timeout;
			if (blanked)
				unblank();
		}
	}
	return 0;
}
