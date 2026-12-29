#!/bin/sh
# SPDX-License-Identifier: GPL-2.0
# Note 9 (crownlte): release the held UFS diagnostic probe when the build still
# holds it, mount the VENDOR partition read-only, copy the bcmdhd firmware into
# /lib/firmware and bring wlan0 up. The firmware is not in the repo; it comes
# from the phone's own VENDOR partition (/vendor/etc/wifi).
set -eu

# With the read-only guard lifted the host probes at boot and the bind is
# already done.
if [ ! -e /sys/bus/platform/drivers/exynos9810-ufs/11120000.ufs ]; then
	echo 1 > /sys/module/ufs_exynos9810/parameters/diagnostic_probe
	echo 11120000.ufs > /sys/bus/platform/drivers/exynos9810-ufs/bind
fi

i=0
while [ ! -b /dev/sda19 ] && [ "$i" -lt 100 ]; do
	i=$((i + 1))
	sleep 0.1
done
[ -b /dev/sda19 ]

mkdir -p /mnt/vendor /lib/firmware
mount -o ro /dev/sda19 /mnt/vendor
cp /mnt/vendor/etc/wifi/bcmdhd_* /mnt/vendor/etc/wifi/nvram.txt_* /lib/firmware/

i=0
while [ ! -e /sys/class/net/wlan0 ] && [ "$i" -lt 100 ]; do
	i=$((i + 1))
	sleep 0.1
done
ip link set wlan0 up
