# build log

- workflow: note9
- ref: main
- sha: 45a39797113bd56b1d56e4e0f311376d5ea64855
- run: 52538737408, attempt 1
- at: 2026-12-29T14:29:03Z

```
c/crownlte-input-booster.o
#17 546.1   CC      drivers/net/wireless/bcmdhd_101_16/dhd_mschdbg.o
#17 546.3   CC      drivers/input/misc/crownlte-sx9320.o
#17 547.0   AR      drivers/net/wireless/microchip/built-in.a
#17 547.0   CC      drivers/rtc/lib.o
#17 547.0   CC      drivers/usb/host/xhci-hub.o
#17 547.3   AR      drivers/input/misc/built-in.a
#17 547.3   CC      drivers/input/input.o
#17 547.3   CC      drivers/net/wireless/bcmdhd_101_16/dhd_dbg_ring.o
#17 547.6   CC      drivers/rtc/class.o
#17 548.1   CC      drivers/usb/host/xhci-dbg.o
#17 548.3   CC      drivers/input/input-compat.o
#17 548.3   CC      drivers/rtc/interface.o
#17 548.4   CC      drivers/net/wireless/bcmdhd_101_16/bcmstdlib_s.o
#17 548.7   CC      drivers/usb/host/xhci-trace.o
#17 548.8   CC      drivers/input/input-mt.o
#17 549.3   CC      drivers/net/wireless/bcmdhd_101_16/dhd_linux_exportfs.o
#17 549.4   CC      drivers/rtc/nvmem.o
#17 549.4   CC      drivers/input/input-poller.o
#17 550.0   CC      drivers/input/ff-core.o
#17 550.0   CC      drivers/rtc/dev.o
#17 550.1   CC      drivers/usb/host/xhci-debugfs.o
#17 550.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_linux_exportfs.c:37:
#17 550.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 550.4 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 550.4    93 | #define tolower(c) bcm_tolower(c)
#17 550.4       |         ^
#17 550.4 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 550.4    63 | #define tolower(c) __tolower(c)
#17 550.4       |         ^
#17 550.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_linux_exportfs.c:37:
#17 550.4 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 550.4   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 550.4       |         ^
#17 550.4 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 550.4  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 550.4       |         ^
#17 550.4 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_linux_exportfs.c:1442:9: warning: '_S' macro redefined [-Wmacro-redefined]
#17 550.4  1442 | #define _S(x) #x
#17 550.4       |         ^
#17 550.4 /src/kernel/include/linux/ctype.h:17:9: note: previous definition is here
#17 550.4    17 | #define _S      0x20    /* white space (space/lf/tab) */
#17 550.4       |         ^
#17 550.5   CC      drivers/input/touchscreen.o
#17 550.6 3 warnings generated.
#17 550.6   CC      drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.o
#17 550.7   CC      drivers/rtc/proc.o
#17 550.9   CC      drivers/usb/host/xhci-plat.o
#17 551.1   CC      drivers/input/evdev.o
#17 551.3   CC      drivers/rtc/sysfs.o
#17 551.6 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.c:32:
#17 551.6 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 551.6 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 551.6    93 | #define tolower(c) bcm_tolower(c)
#17 551.6       |         ^
#17 551.6 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 551.6    63 | #define tolower(c) __tolower(c)
#17 551.6       |         ^
#17 551.7 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.c:32:
#17 551.7 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 551.7   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 551.7       |         ^
#17 551.7 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 551.7  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 551.7       |         ^
#17 551.8   AR      drivers/usb/host/built-in.a
#17 551.9   CC      drivers/usb/storage/uas.o
#17 552.0   AR      drivers/input/built-in.a
#17 552.0   AR      drivers/net/wireless/purelifi/built-in.a
#17 552.0   CC      drivers/rtc/rtc-s2mps18-acpm.o
#17 552.0   AR      drivers/usb/misc/built-in.a
#17 552.0   AR      drivers/i2c/algos/built-in.a
#17 552.0   CC      drivers/i2c/busses/i2c-exynos5.o
#17 552.7   AR      drivers/rtc/built-in.a
#17 552.7   CC      drivers/usb/gadget/udc/core.o
#17 552.8   CC      drivers/usb/storage/scsiglue.o
#17 552.9 2 warnings generated.
#17 552.9   CC      drivers/net/wireless/bcmdhd_101_16/bcmbloom.o
#17 552.9   AR      drivers/i2c/busses/built-in.a
#17 553.0   AR      drivers/i2c/muxes/built-in.a
#17 553.0   CC      drivers/i2c/i2c-boardinfo.o
#17 553.6   CC      drivers/usb/storage/protocol.o
#17 553.6   CC      drivers/usb/gadget/udc/trace.o
#17 553.8   CC      drivers/i2c/i2c-core-base.o
#17 553.8   CC      drivers/net/wireless/bcmdhd_101_16/bcmxtlv.o
#17 554.3   CC      drivers/usb/storage/transport.o
#17 554.6   AR      drivers/usb/gadget/udc/built-in.a
#17 554.7   CC      drivers/usb/gadget/function/f_acm.o
#17 554.9   CC      drivers/net/wireless/bcmdhd_101_16/frag.o
#17 555.1   CC      drivers/i2c/i2c-core-smbus.o
#17 555.2   CC      drivers/usb/storage/usb.o
#17 555.3   CC      drivers/usb/gadget/function/u_serial.o
#17 555.9   CC      drivers/net/wireless/bcmdhd_101_16/dhd_linux_tx.o
#17 556.1   CC      drivers/usb/gadget/function/u_ether.o
#17 556.1   CC      drivers/usb/storage/initializers.o
#17 556.2   CC      drivers/i2c/i2c-core-of.o
#17 556.9   CC      drivers/usb/storage/sierra_ms.o
#17 557.0   AR      drivers/i2c/built-in.a
#17 557.0   AR      drivers/net/wireless/quantenna/built-in.a
#17 557.0   AR      drivers/usb/gadget/legacy/built-in.a
#17 557.0   AR      drivers/i3c/built-in.a
#17 557.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_linux_tx.c:98:
#17 557.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 557.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 557.0    93 | #define tolower(c) bcm_tolower(c)
#17 557.0       |         ^
#17 557.0 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 557.0    63 | #define tolower(c) __tolower(c)
#17 557.0       |         ^
#17 557.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_linux_tx.c:98:
#17 557.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 557.0   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 557.0       |         ^
#17 557.0 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 557.0  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 557.0       |         ^
#17 557.1   AR      drivers/net/wireless/ralink/built-in.a
#17 557.1   CC      drivers/net/wireless/bcmdhd_101_16/wl_cfgdbg.o
#17 557.2 2 warnings generated.
#17 557.2   CC      drivers/usb/gadget/function/f_ncm.o
#17 557.2   CC      drivers/usb/roles/class.o
#17 557.6   CC      drivers/usb/storage/option_ms.o
#17 557.8   AR      drivers/usb/roles/built-in.a
#17 557.8   CC      drivers/usb/gadget/usbstring.o
#17 558.0   CC      drivers/net/wireless/bcmdhd_101_16/dhd_pcie.o
#17 558.3   CC      drivers/usb/gadget/function/f_ecm.o
#17 558.4   CC      drivers/usb/storage/usual-tables.o
#17 558.4   AR      drivers/net/wireless/realtek/built-in.a
#17 558.4   AR      drivers/media/i2c/built-in.a
#17 558.5   AR      drivers/media/tuners/built-in.a
#17 558.5   AR      drivers/media/rc/keymaps/built-in.a
#17 558.5   AR      drivers/media/rc/built-in.a
#17 558.5   AR      drivers/media/common/b2c2/built-in.a
#17 558.5   AR      drivers/media/common/saa7146/built-in.a
#17 558.5   AR      drivers/media/common/siano/built-in.a
#17 558.6   AR      drivers/media/common/v4l2-tpg/built-in.a
#17 558.6   AR      drivers/media/common/videobuf2/built-in.a
#17 558.6   AR      drivers/media/common/built-in.a
#17 558.6   AR      drivers/media/platform/allegro-dvt/built-in.a
#17 558.6   AR      drivers/media/platform/amlogic/meson-ge2d/built-in.a
#17 558.6   AR      drivers/media/platform/amlogic/built-in.a
#17 558.7   AR      drivers/media/platform/amphion/built-in.a
#17 558.7   AR      drivers/media/platform/aspeed/built-in.a
#17 558.7   AR      drivers/media/platform/atmel/built-in.a
#17 558.7   AR      drivers/media/platform/broadcom/built-in.a
#17 558.7   AR      drivers/media/platform/cadence/built-in.a
#17 558.8   AR      drivers/media/platform/chips-media/coda/built-in.a
#17 558.8   AR      drivers/media/platform/chips-media/wave5/built-in.a
#17 558.8   AR      drivers/media/platform/chips-media/built-in.a
#17 558.8   AR      drivers/media/platform/imagination/built-in.a
#17 558.8   AR      drivers/media/platform/intel/built-in.a
#17 558.8   AR      drivers/media/platform/marvell/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/jpeg/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/mdp/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/vcodec/common/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/vcodec/encoder/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/vcodec/decoder/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/vcodec/built-in.a
#17 558.9   AR      drivers/media/platform/mediatek/vpu/built-in.a
#17 559.0   AR      drivers/media/platform/mediatek/mdp3/built-in.a
#17 559.0   AR      drivers/media/platform/mediatek/built-in.a
#17 559.0   AR      drivers/media/platform/microchip/built-in.a
#17 559.0   AR      drivers/media/platform/nuvoton/built-in.a
#17 559.0   AR      drivers/usb/storage/built-in.a
#17 559.0   AR      drivers/media/platform/nvidia/tegra-vde/built-in.a
#17 559.0   CC      drivers/net/wireless/bcmdhd_101_16/dhd_pcie_linux.o
#17 559.0   AR      drivers/media/platform/nvidia/built-in.a
#17 559.1   AR      drivers/media/platform/nxp/dw100/built-in.a
#17 559.1   AR      drivers/media/platform/nxp/imx-jpeg/built-in.a
#17 559.1   AR      drivers/media/platform/nxp/imx8-isi/built-in.a
#17 559.1   AR      drivers/media/platform/nxp/built-in.a
#17 559.1   AR      drivers/media/platform/qcom/camss/built-in.a
#17 559.1   AR      drivers/media/platform/qcom/venus/built-in.a
#17 559.1   AR      drivers/media/platform/qcom/built-in.a
#17 559.2   AR      drivers/media/platform/raspberrypi/pisp_be/built-in.a
#17 559.2   AR      drivers/media/platform/raspberrypi/built-in.a
#17 559.2   AR      drivers/media/platform/renesas/rcar-vin/built-in.a
#17 559.2   AR      drivers/media/platform/renesas/rzg2l-cru/built-in.a
#17 559.2   CC      drivers/usb/gadget/function/f_eem.o
#17 559.2   AR      drivers/media/platform/renesas/vsp1/built-in.a
#17 559.2   AR      drivers/media/platform/renesas/built-in.a
#17 559.3   AR      drivers/media/platform/rockchip/rga/built-in.a
#17 559.3   AR      drivers/media/platform/rockchip/rkisp1/built-in.a
#17 559.3   AR      drivers/media/platform/rockchip/built-in.a
#17 559.3   AR      drivers/media/platform/samsung/exynos-gsc/built-in.a
#17 559.3   AR      drivers/media/platform/samsung/exynos4-is/built-in.a
#17 559.3   AR      drivers/media/platform/samsung/s3c-camif/built-in.a
#17 559.4   AR      drivers/media/platform/samsung/s5p-g2d/built-in.a
#17 559.4   AR      drivers/media/platform/samsung/s5p-jpeg/built-in.a
#17 559.4   AR      drivers/media/platform/samsung/s5p-mfc/built-in.a
#17 559.4   AR      drivers/media/platform/samsung/built-in.a
#17 559.4   AR      drivers/media/platform/st/sti/bdisp/built-in.a
#17 559.4   AR      drivers/media/platform/st/sti/c8sectpfe/built-in.a
#17 559.5   AR      drivers/media/platform/st/sti/delta/built-in.a
#17 559.5   AR      drivers/media/platform/st/sti/hva/built-in.a
#17 559.5   AR      drivers/media/platform/st/stm32/built-in.a
#17 559.5   AR      drivers/media/platform/st/built-in.a
#17 559.5   AR      drivers/media/platform/sunxi/sun4i-csi/built-in.a
#17 559.5   AR      drivers/media/platform/sunxi/sun6i-csi/built-in.a
#17 559.5   AR      drivers/media/platform/sunxi/sun6i-mipi-csi2/built-in.a
#17 559.6   AR      drivers/media/platform/sunxi/sun8i-a83t-mipi-csi2/built-in.a
#17 559.6   AR      drivers/media/platform/sunxi/sun8i-di/built-in.a
#17 559.6   AR      drivers/media/platform/sunxi/sun8i-rotate/built-in.a
#17 559.6   AR      drivers/media/platform/sunxi/built-in.a
#17 559.6   AR      drivers/media/platform/ti/am437x/built-in.a
#17 559.6   AR      drivers/media/platform/ti/cal/built-in.a
#17 559.7   AR      drivers/media/platform/ti/vpe/built-in.a
#17 559.7   AR      drivers/media/platform/ti/davinci/built-in.a
#17 559.7   AR      drivers/media/platform/ti/j721e-csi2rx/built-in.a
#17 559.7   AR      drivers/media/platform/ti/omap/built-in.a
#17 559.7   AR      drivers/media/platform/ti/omap3isp/built-in.a
#17 559.7   AR      drivers/media/platform/ti/built-in.a
#17 559.7   AR      drivers/media/platform/verisilicon/built-in.a
#17 559.8   AR      drivers/media/platform/via/built-in.a
#17 559.8   AR      drivers/media/platform/xilinx/built-in.a
#17 559.8   AR      drivers/media/platform/built-in.a
#17 559.8   AR      drivers/media/pci/ttpci/built-in.a
#17 559.8   AR      drivers/media/pci/b2c2/built-in.a
#17 559.8   AR      drivers/media/pci/pluto2/built-in.a
#17 559.8   AR      drivers/media/pci/dm1105/built-in.a
#17 559.9   AR      drivers/media/pci/pt1/built-in.a
#17 559.9   AR      drivers/media/pci/pt3/built-in.a
#17 559.9   AR      drivers/media/pci/mantis/built-in.a
#17 559.9   AR      drivers/media/pci/ngene/built-in.a
#17 559.9   AR      drivers/media/pci/ddbridge/built-in.a
#17 559.9   AR      drivers/media/pci/saa7146/built-in.a
#17 559.9   AR      drivers/media/pci/smipcie/built-in.a
#17 560.0   AR      drivers/media/pci/netup_unidvb/built-in.a
#17 560.0   AR      drivers/media/pci/intel/ipu3/built-in.a
#17 560.0   AR      drivers/media/pci/intel/ivsc/built-in.a
#17 560.0   AR      drivers/media/pci/intel/built-in.a
#17 560.0   AR      drivers/media/pci/built-in.a
#17 560.0   AR      drivers/media/usb/b2c2/built-in.a
#17 560.1   AR      drivers/media/usb/dvb-usb/built-in.a
#17 560.1   AR      drivers/media/usb/dvb-usb-v2/built-in.a
#17 560.1 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_pcie_linux.c:90:
#17 560.1 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 560.1 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9  AR      drivers/media/usb/s2255/built-in.a
#17 560.1 : warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 560.1    93 | #define tolower(c) bcm_tolower(c)
#17 560.1       |         ^
#17 560.1 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 560.1    63 | #define tolower(c) __tolower(c)
#17 560.1       |         ^
#17 560.1 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_pcie_linux.c:90:
#17 560.1 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 560.1   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 560.1       |         ^
#17 560.1 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 560.1  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 560.1       |         ^
#17 560.1   AR      drivers/media/usb/siano/built-in.a
#17 560.1   AR      drivers/media/usb/ttusb-budget/built-in.a
#17 560.1   AR      drivers/media/usb/ttusb-dec/built-in.a
#17 560.1   CC      drivers/usb/gadget/function/f_rndis.o
#17 560.2   AR      drivers/media/usb/built-in.a
#17 560.2   AR      drivers/media/mmc/siano/built-in.a
#17 560.2   AR      drivers/media/mmc/built-in.a
#17 560.2   AR      drivers/media/firewire/built-in.a
#17 560.2   AR      drivers/media/spi/built-in.a
#17 560.2   AR      drivers/media/test-drivers/built-in.a
#17 560.2   AR      drivers/media/built-in.a
#17 560.3   CC      drivers/usb/gadget/config.o
#17 560.4 2 warnings generated.
#17 560.4   AR      drivers/net/wireless/rsi/built-in.a
#17 560.4   CC      drivers/usb/gadget/epautoconf.o
#17 560.8   CC      drivers/net/wireless/bcmdhd_101_16/pcie_core.o
#17 561.0   AR      drivers/net/wireless/silabs/built-in.a
#17 561.0   CC      drivers/usb/gadget/function/rndis.o
#17 561.1   AR      drivers/ptp/built-in.a
#17 561.1   CC      drivers/net/wireless/bcmdhd_101_16/dhd_flowring.o
#17 561.1   AR      drivers/net/wireless/st/built-in.a
#17 561.1   CC      drivers/usb/gadget/composite.o
#17 561.8   AR      drivers/power/reset/built-in.a
#17 561.8   CC      drivers/power/supply/power_supply_core.o
#17 562.0   CC      drivers/usb/gadget/function/f_mass_storage.o
#17 562.3   AR      drivers/net/wireless/ti/built-in.a
#17 562.3   AR      drivers/thermal/broadcom/built-in.a
#17 562.3   CC      drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.o
#17 562.3   AR      drivers/thermal/renesas/built-in.a
#17 562.3   CC      drivers/thermal/samsung/exynos9810_acpm_tmu.o
#17 562.6   CC      drivers/power/supply/power_supply_sysfs.o
#17 563.2   CC      drivers/power/supply/max77705-ro-battery.o
#17 563.2   CC      drivers/usb/gadget/function/storage_common.o
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2335:2: warning: array index 0 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2335 |         map->lockers[DHD_PKTID_INVALID].state = LOCKER_IS_BUSY; /* tag locker #0 as inuse */
#17 563.3       |         ^            ~~~~~~~~~~~~~~~~~
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2336:2: warning: array index 0 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2336 |         map->lockers[DHD_PKTID_INVALID].pkt   = NULL; /* bzero: redundant */
#17 563.3       |         ^            ~~~~~~~~~~~~~~~~~
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2337:2: warning: array index 0 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2337 |         map->lockers[DHD_PKTID_INVALID].len   = 0;
#17 563.3       |         ^            ~~~~~~~~~~~~~~~~~
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2424:10: warning: array index 1 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2424 |         memset(&map->lockers[1], 0, sizeof(dhd_pktid_item_t) * map_items);
#17 563.3       |                 ^            ~
#17 563.3 /src/kernel/include/linux/fortify-string.h:513:17: note: expanded from macro 'memset'
#17 563.3   513 |                 __struct_size(p), __member_size(p))
#17 563.3       |                               ^
#17 563.3 /src/kernel/include/linux/compiler_types.h:457:56: note: expanded from macro '__struct_size'
#17 563.3   457 | #define __struct_size(p)        __builtin_dynamic_object_size(p, 0)
#17 563.3       |                                                               ^
#17 563.3 /src/kernel/include/linux/fortify-string.h:503:37: note: expanded from macro '__fortify_memset_chk'
#17 563.3   503 |         fortify_memset_chk(__fortify_size, p_size, p_size_field),       \
#17 563.3       |                                            ^~~~~~
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2424:10: warning: array index 1 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2424 |         memset(&map->lockers[1], 0, sizeof(dhd_pktid_item_t) * map_items);
#17 563.3       |                 ^            ~
#17 563.3 /src/kernel/include/linux/fortify-string.h:513:35: note: expanded from macro 'memset'
#17 563.3   513 |                 __struct_size(p), __member_size(p))
#17 563.3       |                                                 ^
#17 563.3 /src/kernel/include/linux/compiler_types.h:458:56: note: expanded from macro '__member_size'
#17 563.3   458 | #define __member_size(p)        __builtin_dynamic_object_size(p, 1)
#17 563.3       |                                                               ^
#17 563.3 /src/kernel/include/linux/fortify-string.h:503:45: note: expanded from macro '__fortify_memset_chk'
#17 563.3   503 |         fortify_memset_chk(__fortify_size, p_size, p_size_field),       \
#17 563.3       |                                                    ^~~~~~~~~~~~
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2424:10: warning: array index 1 is past the end of the array (that has type 'dhd_pktid_item_t[0]' (aka 'struct dhd_pktid_item[0]')) [-Warray-bounds]
#17 563.3  2424 |         memset(&map->lockers[1], 0, sizeof(dhd_pktid_item_t) * map_items);
#17 563.3       |                 ^            ~
#17 563.3 /src/kernel/include/linux/fortify-string.h:512:46: note: expanded from macro 'memset'
#17 563.3   512 | #define memset(p, c, s) __fortify_memset_chk(p, c, s,                   \
#17 563.3       |                                              ^
#17 563.3 /src/kernel/include/linux/fortify-string.h:504:22: note: expanded from macro '__fortify_memset_chk'
#17 563.3   504 |         __underlying_memset(p, c, __fortify_size);                      \
#17 563.3       |                             ^
#17 563.3 /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_msgbuf.c:2044:2: note: array 'lockers' declared here
#17 563.3  2044 |         dhd_pktid_item_t lockers[0];           /* metadata storage */
#17 563.3       |         ^
#17 563.4   AR      drivers/thermal/samsung/built-in.a
#17 563.4   AR      drivers/thermal/intel/built-in.a
#17 563.4   AR      drivers/thermal/st/built-in.a
#17 563.4   AR      drivers/thermal/qcom/built-in.a
#17 563.4   AR      drivers/thermal/tegra/built-in.a
#17 563.5   AR      drivers/thermal/mediatek/built-in.a
#17 563.5   CC      drivers/thermal/thermal_core.o
#17 563.9   CC      drivers/usb/gadget/function/f_fs.o
#17 564.6 6 warnings generated.
#17 564.6   CC      drivers/net/wireless/bcmdhd_101_16/dhd_linux_lb.o
#17 564.7   AR      drivers/power/supply/built-in.a
#17 564.7   AR      drivers/power/built-in.a
#17 564.7   CC      drivers/thermal/thermal_sysfs.o
#17 564.7   CC      drivers/usb/gadget/functions.o
#17 565.3   CC      drivers/thermal/thermal_trip.o
#17 565.4   CC      drivers/usb/gadget/function/f_hid.o
#17 565.4   AR      drivers/net/wireless/zydas/built-in.a
#17 565.4   CC      drivers/net/wireless/bcmdhd_101_16/wl_cfgvendor.o
#17 565.9   CC      drivers/watchdog/watchdog_core.o
#17 565.9   CC      drivers/thermal/thermal_helpers.o
#17 566.4   CC      drivers/usb/gadget/function/android_f_accessory.o
#17 566.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgvendor.c:50:
#17 566.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_cfg80211.h:29:
#17 566.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 566.4 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 566.4    93 | #define tolower(c) bcm_tolower(c)
#17 566.4       |         ^
#17 566.4 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 566.4    63 | #define tolower(c) __tolower(c)
#17 566.4       |         ^
#17 566.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgvendor.c:50:
#17 566.4 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_cfg80211.h:29:
#17 566.4 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 566.4   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 566.4       |         ^
#17 566.4 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 566.4  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 566.5       |         ^
#17 566.5   CC      drivers/thermal/thermal_thresholds.o
#17 566.6 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgvendor.c:7061:36: warning: array index 1 is past the end of the array (that has type 'uint8[1]' (aka 'unsigned char[1]'), cast to 'uint16 *' (aka 'unsigned short *')) [-Warray-bounds]
#17 566.6  7061 |         scan_time_len = dtoh16(((uint16 *)pwrstats->data)[1]);
#17 566.6       |                                           ^               ~
#17 566.6 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:196:20: note: expanded from macro 'dtoh16'
#17 566.6   196 | #define dtoh16(i) (i)
#17 566.6       |                    ^
#17 566.6 /src/kernel/drivers/net/wireless/bcmdhd_101_16/include/wlioctl.h:8657:2: note: array 'data' declared here
#17 566.6  8657 |         uint8 data[1];                /**< TLV data, a series of structures,
#17 566.6       |         ^
#17 566.8   CC      drivers/watchdog/watchdog_dev.o
#17 567.0   CC      drivers/thermal/thermal_of.o
#17 567.4   AR      drivers/usb/gadget/function/built-in.a
#17 567.4   CC      drivers/usb/gadget/configfs.o
#17 567.5   CC      drivers/watchdog/s3c2410_wdt.o
#17 567.6   CC      drivers/thermal/gov_step_wise.o
#17 567.7 3 warnings generated.
#17 567.7   CC      drivers/net/wireless/bcmdhd_101_16/bcm_app_utils.o
#17 568.2   CC      drivers/thermal/gov_user_space.o
#17 568.3   CC      drivers/usb/gadget/u_f.o
#17 568.5   AR      drivers/watchdog/built-in.a
#17 568.5   CC      drivers/md/dm-uevent.o
#17 568.6 /src/kernel/drivers/net/wireless/bcmdhd_101_16/bcm_app_utils.c:31:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 568.6    31 | #define tolower(c) (bcm_isupper((c)) ? ((c) + 'a' - 'A') : (c))
#17 568.6       |         ^
#17 568.6 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 568.6    63 | #define tolower(c) __tolower(c)
#17 568.6       |         ^
#17 568.7 1 warning generated.
#17 568.7   CC      drivers/net/wireless/bcmdhd_101_16/dhd_pktlog.o
#17 568.8   CC      drivers/thermal/gov_power_allocator.o
#17 569.0   CC      drivers/usb/gadget/android_configfs_uevent.o
#17 569.3   CC      drivers/md/dm.o
#17 569.7   AR      drivers/usb/gadget/built-in.a
#17 569.7   CC      drivers/thermal/cpufreq_cooling.o
#17 569.8   AR      drivers/usb/built-in.a
#17 569.8   CC      drivers/opp/core.o
#17 569.9   CC      drivers/net/wireless/bcmdhd_101_16/wl_bigdata.o
#17 570.4   CC      drivers/thermal/crownlte_sec_thermistor.o
#17 570.6   CC      drivers/md/dm-table.o
#17 570.9   CC      drivers/opp/cpu.o
#17 571.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_bigdata.c:29:
#17 571.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 571.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 571.0    93 | #define tolower(c) bcm_tolower(c)
#17 571.0       |         ^
#17 571.0 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 571.0    63 | #define tolower(c) __tolower(c)
#17 571.0       |         ^
#17 571.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_bigdata.c:29:
#17 571.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 571.0   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 571.0       |         ^
#17 571.0 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 571.0  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 571.0       |         ^
#17 571.0   AR      drivers/thermal/built-in.a
#17 571.0   AR      drivers/net/wireless/virtual/built-in.a
#17 571.0   CC      drivers/net/wireless/bcmdhd_101_16/dhd_event_log_filter.o
#17 571.1 2 warnings generated.
#17 571.1   CC      drivers/md/dm-target.o
#17 571.5   CC      drivers/opp/of.o
#17 571.7   CC      drivers/cpufreq/cpufreq.o
#17 572.0   CC      drivers/md/dm-linear.o
#17 572.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_event_log_filter.c:41:
#17 572.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:62:
#17 572.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfgnan.h:93:9: warning: 'tolower' macro redefined [-Wmacro-redefined]
#17 572.0    93 | #define tolower(c) bcm_tolower(c)
#17 572.0       |         ^
#17 572.0 /src/kernel/include/linux/ctype.h:63:9: note: previous definition is here
#17 572.0    63 | #define tolower(c) __tolower(c)
#17 572.0       |         ^
#17 572.0 In file included from /src/kernel/drivers/net/wireless/bcmdhd_101_16/dhd_event_log_filter.c:41:
#17 572.0 /src/kernel/drivers/net/wireless/bcmdhd_101_16/wl_cfg80211.h:719:9: warning: 'WLAN_AKM_SUITE_FT_8021X_SHA384' macro redefined [-Wmacro-redefined]
#17 572.0   719 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          0x000FAC0D
#17 572.0       |         ^
#17 572.0 /src/kernel/include/linux/ieee80211.h:4356:9: note: previous definition is here
#17 572.0  4356 | #define WLAN_AKM_SUITE_FT_8021X_SHA384          SUITE(0x000FAC, 13)
#17 572.0       |         ^
#17 572.2 2 warnings generated.
#17 572.3   CC      drivers/opp/debugfs.o
#17 572.3   CC      drivers/net/wireless/bcmdhd_101_16/dhd_custom_memprealloc.o
#17 572.8   CC      drivers/md/dm-stripe.o
#17 572.8   AR      drivers/opp/built-in.a
#17 572.9   CC      drivers/cpuidle/governors/menu.o
#17 573.0   CC      drivers/cpufreq/freq_table.o
#17 573.2   CC      drivers/net/wireless/bcmdhd_101_16/dhd_custom_exynos.o
#17 573.4   CC      drivers/cpuidle/governors/teo.o
#17 573.6   CC      drivers/md/dm-ioctl.o
#17 573.6   CC      drivers/cpufreq/cpufreq_stats.o
#17 573.9   AR      drivers/cpuidle/governors/built-in.a
#17 573.9   CC      drivers/cpuidle/cpuidle.o
#17 574.2   CC      drivers/cpufreq/cpufreq_times.o
#17 574.2   CC      drivers/net/wireless/bcmdhd_101_16/dhd_crownlte_selftest.o
#17 574.8   CC      drivers/md/dm-io.o
#17 574.8   CC      drivers/cpufreq/cpufreq_performance.o
#17 574.9   CC      drivers/cpuidle/driver.o
#17 575.3   AR      drivers/net/wireless/bcmdhd_101_16/built-in.a
#17 575.3   AR      drivers/net/wireless/built-in.a
#17 575.4   AR      drivers/net/built-in.a
#17 575.4   CC      drivers/md/dm-kcopyd.o
#17 575.4   CC      drivers/cpufreq/cpufreq_powersave.o
#17 575.5   CC      drivers/cpuidle/governor.o
#17 575.7   CC      drivers/md/dm-sysfs.o
#17 575.9   CC      drivers/cpufreq/cpufreq_userspace.o
#17 576.1   CC      drivers/cpuidle/sysfs.o
#17 576.3   CC      drivers/mmc/core/core.o
#17 576.5   CC      drivers/cpufreq/cpufreq_governor_attr_set.o
#17 576.6   CC      drivers/md/dm-stats.o
#17 576.7   CC      drivers/cpuidle/dt_idle_states.o
#17 577.1   CC      drivers/cpufreq/exynos9810-acpm-cpufreq.o
#17 577.2   CC      drivers/cpuidle/cpuidle-exynos9810.o
#17 577.5   CC      drivers/mmc/core/bus.o
#17 577.6   CC      drivers/md/dm-rq.o
#17 578.0   AR      drivers/cpufreq/built-in.a
#17 578.0   CC      drivers/ufs/core/ufshcd.o
#17 578.3   CC      drivers/mmc/core/host.o
#17 578.5   CC      drivers/md/dm-io-rewind.o
#17 578.9   CC      drivers/cpuidle/crownlte-idle-stats.o
#17 579.1   CC      drivers/mmc/core/mmc.o
#17 579.4   CC      drivers/md/dm-builtin.o
#17 580.0   AR      drivers/cpuidle/built-in.a
#17 580.1   CC      drivers/ufs/host/ufshcd-pltfrm.o
#17 580.1   CC      drivers/mmc/core/mmc_ops.o
#17 580.2   CC      drivers/md/dm-bufio.o
#17 580.8   CC      drivers/ufs/host/ufs-exynos9810.o
#17 580.9   CC      drivers/mmc/core/sd.o
#17 580.9   CC      drivers/ufs/core/ufs-sysfs.o
#17 581.4   CC      drivers/md/dm-default-key.o
#17 581.8   CC      drivers/ufs/host/ufs-cal-9810.o
#17 581.9   CC      drivers/mmc/core/sd_ops.o
#17 581.9   AR      drivers/ufs/host/built-in.a
#17 581.9   CC      drivers/mmc/host/dw_mmc.o
#17 582.1   CC      drivers/ufs/core/ufs-mcq.o
#17 582.1   CC      drivers/md/dm-verity-fec.o
#17 582.6   CC      drivers/mmc/core/sdio.o
#17 583.0   CC      drivers/md/dm-verity-target.o
#17 583.1   CC      drivers/ufs/core/ufs-debugfs.o
#17 583.1   CC      drivers/mmc/host/dw_mmc-pltfm.o
#17 583.5   CC      drivers/mmc/core/sdio_ops.o
#17 583.8   CC      drivers/ufs/core/ufshcd-crypto.o
#17 583.9   CC      drivers/mmc/host/dw_mmc-exynos.o
#17 584.1   CC      drivers/md/dm-bow.o
#17 584.3   CC      drivers/mmc/core/sdio_bus.o
#17 584.7   AR      drivers/mmc/host/built-in.a
#17 584.7   AR      drivers/firmware/arm_ffa/built-in.a
#17 584.7   AR      drivers/firmware/arm_scmi/built-in.a
#17 584.7   AR      drivers/ufs/core/built-in.a
#17 584.7   AR      drivers/ufs/built-in.a
#17 584.7   AR      drivers/firmware/broadcom/built-in.a
#17 584.7   CC      drivers/mmc/core/sdio_cis.o
#17 584.7   CC      drivers/firmware/cirrus/cs_dsp.o
#17 585.0   AR      drivers/firmware/meson/built-in.a
#17 585.1   AR      drivers/crypto/stm32/built-in.a
#17 585.1   AR      drivers/crypto/xilinx/built-in.a
#17 585.1   AR      drivers/md/built-in.a
#17 585.1   AR      drivers/crypto/hisilicon/built-in.a
#17 585.1   CC      drivers/mmc/core/sdio_io.o
#17 585.1   AR      drivers/crypto/intel/keembay/built-in.a
#17 585.1   AR      drivers/crypto/intel/ixp4xx/built-in.a
#17 585.1   AR      drivers/crypto/intel/built-in.a
#17 585.1   AR      drivers/crypto/starfive/built-in.a
#17 585.2   AR      drivers/crypto/built-in.a
#17 585.2   CC      drivers/mmc/core/sdio_irq.o
#17 585.5   AR      drivers/firmware/microchip/built-in.a
#17 585.5   CC      drivers/clocksource/timer-of.o
#17 585.8   AR      drivers/firmware/cirrus/built-in.a
#17 585.8   AR      drivers/firmware/efi/built-in.a
#17 585.8   AR      drivers/firmware/imx/built-in.a
#17 585.8   CC      drivers/firmware/psci/psci.o
#17 585.9   CC      drivers/hid/usbhid/hid-core.o
#17 585.9   CC      drivers/mmc/core/slot-gpio.o
#17 586.1   CC      drivers/clocksource/timer-probe.o
#17 586.7   CC      drivers/mmc/core/regulator.o
#17 586.7   AR      drivers/firmware/psci/built-in.a
#17 586.7   CC      drivers/clocksource/exynos_mct.o
#17 586.7   AR      drivers/firmware/qcom/built-in.a
#17 586.7   CC      drivers/firmware/smccc/smccc.o
#17 586.9   CC      drivers/hid/usbhid/hiddev.o
#17 587.2   CC      drivers/firmware/smccc/kvm_guest.o
#17 587.4   CC      drivers/clocksource/exynos9810-mct-bc.o
#17 587.4   AR      drivers/firmware/smccc/built-in.a
#17 587.4   AR      drivers/firmware/tegra/built-in.a
#17 587.4   CC      drivers/mmc/core/pwrseq.o
#17 587.4   AR      drivers/firmware/xilinx/built-in.a
#17 587.5   AR      drivers/firmware/built-in.a
#17 587.5   CC      drivers/of/base.o
#17 587.8   AR      drivers/hid/usbhid/built-in.a
#17 587.9   CC      drivers/hid/hid-core.o
#17 588.2   CC      drivers/mmc/core/debugfs.o
#17 588.3   CC      drivers/clocksource/arm_arch_timer.o
#17 588.3   CC      drivers/of/cpu.o
#17 588.8   CC      drivers/of/device.o
#17 588.9   CC      drivers/mmc/core/pwrseq_simple.o
#17 589.0   CC      drivers/clocksource/dummy_timer.o
#17 589.1   CC      drivers/hid/hid-input.o
#17 589.5   CC      drivers/of/module.o
#17 589.6   CC      drivers/mmc/core/pwrseq_emmc.o
#17 589.7   AR      drivers/clocksource/built-in.a
#17 589.7   CC      drivers/of/platform.o
#17 590.1   CC      drivers/mmc/core/block.o
#17 590.2   CC      drivers/hid/hid-quirks.o
#17 590.3   CC      drivers/of/property.o
#17 590.5   AR      drivers/staging/media/built-in.a
#17 590.6   AR      drivers/staging/iio/accel/built-in.a
#17 590.6   AR      drivers/staging/iio/adc/built-in.a
#17 590.6   AR      drivers/staging/iio/addac/built-in.a
#17 590.6   AR      drivers/staging/iio/frequency/built-in.a
#17 590.6   AR      drivers/staging/iio/impedance-analyzer/built-in.a
#17 590.6   AR      drivers/staging/iio/built-in.a
#17 590.7   CC      drivers/staging/android/ashmem_c.o
#17 591.0   CC      drivers/hid/hid-debug.o
#17 591.2   CC      drivers/of/kobj.o
#17 591.3   CC      drivers/mmc/core/queue.o
#17 591.6   CC      drivers/of/fdt.o
#17 591.6   AR      drivers/staging/android/built-in.a
#17 591.6   AR      drivers/staging/built-in.a
#17 591.6   AR      drivers/platform/built-in.a
#17 591.7   CC      drivers/hid/hidraw.o
#17 591.9   CC      drivers/devfreq/devfreq.o
#17 592.1   AR      drivers/mmc/core/built-in.a
#17 592.1   AR      drivers/mmc/built-in.a
#17 592.1   DTC     drivers/of/empty_root.dtb
#17 592.1   CC      drivers/devfreq/governor_simpleondemand.o
#17 592.4   CC      drivers/of/fdt_address.o
#17 592.6   CC      drivers/hid/uhid.o
#17 592.7   CC      drivers/extcon/extcon.o
#17 592.9   CC      drivers/of/address.o
#17 593.1   CC      drivers/devfreq/governor_userspace.o
#17 593.4   CC      drivers/extcon/devres.o
#17 593.5   CC      drivers/hid/hid-generic.o
#17 593.6   CC      drivers/devfreq/exynos9810-acpm-devfreq.o
#17 593.7   CC      drivers/of/irq.o
#17 593.9   CC      drivers/extcon/extcon-madera.o
#17 594.3   AR      drivers/hid/built-in.a
#17 594.3   AR      drivers/iio/accel/built-in.a
#17 594.4   CC      drivers/iio/adc/exynos_adc.o
#17 594.4   CC      drivers/devfreq/exynos9810-bus-tables.o
#17 594.5   CC      drivers/of/of_reserved_mem.o
#17 595.0   CC      drivers/devfreq/exynos9810-mif-bts.o
#17 595.1   AR      drivers/extcon/built-in.a
#17 595.2   AR      drivers/perf/built-in.a
#17 595.2   CC      drivers/devfreq/exynos9810-bus-transition.o
#17 595.2   WRAP    drivers/of/empty_root.dtb.S
#17 595.2   AS      drivers/of/empty_root.dtb.o
#17 595.2   AR      drivers/iio/adc/built-in.a
#17 595.2   AR      drivers/iio/addac/built-in.a
#17 595.2   AR      drivers/iio/afe/built-in.a
#17 595.2   AR      drivers/of/built-in.a
#17 595.3   AR      drivers/iio/amplifiers/built-in.a
#17 595.3   CC      drivers/devfreq/governor_exynos9810_interactive.o
#17 595.3   CC      drivers/iio/buffer/kfifo_buf.o
#17 595.6   AR      drivers/hwtracing/intel_th/built-in.a
#17 595.6   AR      drivers/iio/cdc/built-in.a
#17 595.6   CC      drivers/devfreq/exynos9810-bus-guard.o
#17 595.8   AR      drivers/android/binder/built-in.a
#17 595.8   CC      drivers/android/binderfs.o
#17 595.8   AR      drivers/iio/buffer/built-in.a
#17 595.8   AR      drivers/nvmem/layouts/built-in.a
#17 595.8   AR      drivers/iio/chemical/built-in.a
#17 595.8   CC      drivers/nvmem/core.o
#17 595.9   AR      drivers/iio/common/cros_ec_sensors/built-in.a
#17 595.9   AR      drivers/iio/common/hid-sensors/built-in.a
#17 595.9   AR      drivers/iio/common/inv_sensors/built-in.a
#17 595.9   AR      drivers/iio/common/ms_sensors/built-in.a
#17 595.9   AR      drivers/iio/common/scmi_sensors/built-in.a
#17 595.9   AR      drivers/iio/common/ssp_sensors/built-in.a
#17 596.0   AR      drivers/iio/common/st_sensors/built-in.a
#17 596.0   AR      drivers/iio/common/built-in.a
#17 596.0   AR      drivers/iio/dac/built-in.a
#17 596.0   AR      drivers/iio/dummy/built-in.a
#17 596.0   AR      drivers/iio/gyro/built-in.a
#17 596.0   AR      drivers/iio/filter/built-in.a
#17 596.0   AR      drivers/iio/frequency/built-in.a
#17 596.1   AR      drivers/iio/health/built-in.a
#17 596.1   AR      drivers/iio/humidity/built-in.a
#17 596.1   AR      drivers/iio/imu/bmi160/built-in.a
#17 596.1   AR      drivers/iio/imu/bmi323/built-in.a
#17 596.1   AR      drivers/iio/imu/bno055/built-in.a
#17 596.1   AR      drivers/iio/imu/inv_icm42600/built-in.a
#17 596.1   AR      drivers/iio/imu/inv_mpu6050/built-in.a
#17 596.2   AR      drivers/iio/imu/st_lsm6dsx/built-in.a
#17 596.2   AR      drivers/iio/imu/st_lsm9ds0/built-in.a
#17 596.2   AR      drivers/iio/imu/built-in.a
#17 596.2   CC      drivers/devfreq/exynos9810-bus-provider.o
#17 596.2   AR      drivers/iio/light/built-in.a
#17 596.2   AR      drivers/iio/magnetometer/built-in.a
#17 596.2   AR      drivers/iio/multiplexer/built-in.a
#17 596.2   AR      drivers/iio/orientation/built-in.a
#17 596.2   AR      drivers/iio/position/built-in.a
#17 596.3   AR      drivers/iio/potentiometer/built-in.a
#17 596.3   AR      drivers/iio/potentiostat/built-in.a
#17 596.3   AR      drivers/iio/pressure/built-in.a
#17 596.3   AR      drivers/iio/proximity/built-in.a
#17 596.3   AR      drivers/iio/resolver/built-in.a
#17 596.3   AR      drivers/iio/temperature/built-in.a
#17 596.3   AR      drivers/iio/test/built-in.a
#17 596.4   AR      drivers/iio/trigger/built-in.a
#17 596.4   CC      drivers/iio/industrialio-core.o
#17 596.7   CC      drivers/nvmem/layouts.o
#17 596.7   CC      drivers/android/binder.o
#17 597.0   CC      drivers/devfreq/exynos9810-legacy-qos.o
#17 597.2   CC      drivers/iio/industrialio-event.o
#17 597.3   AR      drivers/nvmem/built-in.a
#17 597.4   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/admin.o
#17 597.6   CC      drivers/devfreq/exynos9810-bus-cap-plan.o
#17 597.7   AR      drivers/devfreq/built-in.a
#17 597.7   CC      drivers/android/binder_alloc.o
#17 597.8   CC      drivers/iio/inkern.o
#17 598.1   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/client.o
#17 598.5   CC      drivers/iio/industrialio-buffer.o
#17 598.8   CC      drivers/gud/gud-exynos9810/sec-os-ctrl/sec_os_ctrl.o
#17 599.2   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/clientlib.o
#17 599.4   AR      drivers/gud/gud-exynos9810/sec-os-ctrl/built-in.a
#17 599.4   CC      drivers/gud/gud-exynos9810/sec-os-booster/sec_os_booster.o
#17 599.6   CC      drivers/android/binder_netlink.o
#17 599.6   AR      drivers/iio/built-in.a
#17 599.7   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/clock.o
#17 599.7   CC      drivers/android/vendor_hooks.o
#17 599.8   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/fastcall.o
#17 600.2   AR      drivers/gud/gud-exynos9810/sec-os-booster/built-in.a
#17 600.2   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/iwp.o
#17 600.5   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/logging.o
#17 600.5   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/main.o
#17 600.9   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/mcp.o
#17 601.0   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/mmu.o
#17 601.4   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/nq.o
#17 601.6   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/pm.o
#17 601.7   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/scheduler.o
#17 601.8   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/session.o
#17 602.1   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/teeclientapi.o
#17 602.2   CC      drivers/gud/gud-exynos9810/MobiCoreDriver/user.o
#17 602.8   AR      drivers/gud/gud-exynos9810/MobiCoreDriver/built-in.a
#17 602.8   AR      drivers/gud/gud-exynos9810/built-in.a
#17 602.8   AR      drivers/gud/built-in.a
#17 603.7   AR      drivers/android/built-in.a
#17 603.7   AR      drivers/built-in.a
#17 603.8   AR      built-in.a
#17 603.8   AR      vmlinux.a
#17 603.9   LD      vmlinux.o
#17 604.1   OBJCOPY modules.builtin.modinfo
#17 604.2   GEN     modules.builtin
#17 604.2   MODPOST vmlinux.symvers
#17 604.3   UPD     include/generated/utsversion.h
#17 604.3   CC      init/version-timestamp.o
#17 604.5   KSYMS   .tmp_vmlinux0.kallsyms.S
#17 604.5   AS      .tmp_vmlinux0.kallsyms.o
#17 604.5   LD      .tmp_vmlinux1
#17 604.7   NM      .tmp_vmlinux1.syms
#17 605.1   KSYMS   .tmp_vmlinux1.kallsyms.S
#17 605.6   AS      .tmp_vmlinux1.kallsyms.o
#17 606.2   LD      .tmp_vmlinux2
#17 606.4   NM      .tmp_vmlinux2.syms
#17 606.7   KSYMS   .tmp_vmlinux2.kallsyms.S
#17 607.2   AS      .tmp_vmlinux2.kallsyms.o
#17 607.9   LD      vmlinux
#17 608.1   NM      System.map
#17 608.4   SORTTAB vmlinux
#17 608.4   OBJCOPY arch/arm64/boot/Image
#17 608.5 make[1]: Leaving directory '/build'
#17 608.5 make: Leaving directory '/src/kernel'
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:223.4-25: Warning (clocks_property): /soc@0/timer@10040000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:234.4-25: Warning (clocks_property): /soc@0/watchdog@10050000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:765.4-25: Warning (clocks_property): /soc@0/adc@14230000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:814.4-36: Warning (clocks_property): /soc@0/phy@11100000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:814.4-36: Warning (clocks_property): /soc@0/phy@11100000:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:845.4-37: Warning (clocks_property): /soc@0/ufs@11120000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:845.4-37: Warning (clocks_property): /soc@0/ufs@11120000:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:862.4-35: Warning (clocks_property): /soc@0/usi@104b00c0:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:862.4-35: Warning (clocks_property): /soc@0/usi@104b00c0:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:878.5-36: Warning (clocks_property): /soc@0/usi@104b00c0/i2c@104b0000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:878.5-36: Warning (clocks_property): /soc@0/usi@104b00c0/i2c@104b0000:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:911.4-35: Warning (clocks_property): /soc@0/usi@143600c0:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:911.4-35: Warning (clocks_property): /soc@0/usi@143600c0:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:927.5-36: Warning (clocks_property): /soc@0/usi@143600c0/i2c@14360000:clocks: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:927.5-36: Warning (clocks_property): /soc@0/usi@143600c0/i2c@14360000:clocks: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1312.6-133: Warning (cooling_device_property): /thermal-zones/BIG/cooling-maps/map0:cooling-device: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1312.6-133: Warning (cooling_device_property): /thermal-zones/BIG/cooling-maps/map0:cooling-device: cell 3 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1312.6-133: Warning (cooling_device_property): /thermal-zones/BIG/cooling-maps/map0:cooling-device: cell 6 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1312.6-133: Warning (cooling_device_property): /thermal-zones/BIG/cooling-maps/map0:cooling-device: cell 9 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1357.6-52: Warning (cooling_device_property): /thermal-zones/G3D/cooling-maps/map0:cooling-device: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1407.3-102: Warning (interrupts_extended_property): /decon_f@16030000:interrupts-extended: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1407.3-102: Warning (interrupts_extended_property): /decon_f@16030000:interrupts-extended: cell 4 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1407.3-102: Warning (interrupts_extended_property): /decon_f@16030000:interrupts-extended: cell 8 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1407.3-102: Warning (interrupts_extended_property): /decon_f@16030000:interrupts-extended: cell 12 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:955.6-52: Warning (io_channels_property): /soc@0/usi@143600c0/i2c@14360000/battery-monitor@36:io-channels: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:955.6-52: Warning (io_channels_property): /soc@0/usi@143600c0/i2c@14360000/battery-monitor@36:io-channels: cell 2 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:955.6-52: Warning (io_channels_property): /soc@0/usi@143600c0/i2c@14360000/battery-monitor@36:io-channels: cell 4 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1290.4-29: Warning (thermal_sensors_property): /thermal-zones/BIG:thermal-sensors: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1320.4-29: Warning (thermal_sensors_property): /thermal-zones/LITTLE:thermal-sensors: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1335.4-29: Warning (thermal_sensors_property): /thermal-zones/G3D:thermal-sensors: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1365.4-29: Warning (thermal_sensors_property): /thermal-zones/ISP:thermal-sensors: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:890.6-35: Warning (gpios_property): /soc@0/usi@104b00c0/i2c@104b0000/touchscreen@48:irq-gpios: cell 0 is not a phandle reference
#17 608.5 /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts:1431.3-48: Warning (gpios_property): /panel_drv@001:samsung,panel-reset-gpios: cell 0 is not a phandle reference
#17 608.5 597d7c438fde06099e7b4956a1323d0c9f9b17ac67673c2aabc304a8d286062c  /out/int14.dtb
#17 DONE 608.7s

#18 [build  9/14] COPY --from=userland / /tmp/rootfs
#18 DONE 0.8s

#19 [build 10/14] COPY rootfs-init.c authorized_keys panel-blank.c wifi-up.sh /src/
#19 DONE 0.0s

#20 [build 11/14] RUN aarch64-linux-gnu-gcc -static -Os -Wall -Wextra -Werror -o /tmp/rootfs/init /src/rootfs-init.c  && chmod 0755 /tmp/rootfs/init  && echo note9 > /tmp/rootfs/etc/hostname  && : > /tmp/rootfs/etc/machine-id  && rm -f /tmp/rootfs/etc/systemd/system/getty.target.wants/getty@tty1.service  && ln -sf /dev/null /tmp/rootfs/etc/systemd/system/getty@tty1.service  && mkdir -p /tmp/rootfs/etc/systemd/system/getty.target.wants              /tmp/rootfs/etc/systemd/system/serial-getty@ttyGS0.service.d  && ln -sf /lib/systemd/system/serial-getty@.service            /tmp/rootfs/etc/systemd/system/getty.target.wants/serial-getty@ttyGS0.service  && printf '[Service]\nExecStart=\nExecStart=-/sbin/agetty --autologin root --noclear %%I linux\n'       > /tmp/rootfs/etc/systemd/system/serial-getty@ttyGS0.service.d/autologin.conf  && printf '[Login]\nNAutoVTs=0\nHandlePowerKey=ignore\n' > /tmp/rootfs/etc/systemd/logind.conf  && printf '[Journal]\nStorage=volatile\nRuntimeMaxUse=16M\n' > /tmp/rootfs/etc/systemd/journald.conf  && mkdir -p /tmp/rootfs/root/.ssh /tmp/rootfs/etc/ssh/sshd_config.d              /tmp/rootfs/etc/systemd/network              /tmp/rootfs/etc/systemd/system/multi-user.target.wants              /tmp/rootfs/etc/systemd/system/sockets.target.wants              /tmp/rootfs/usr/local/sbin  && cp /src/authorized_keys /tmp/rootfs/root/.ssh/authorized_keys  && chmod 700 /tmp/rootfs/root/.ssh  && chmod 600 /tmp/rootfs/root/.ssh/authorized_keys  && printf 'PermitRootLogin prohibit-password\nPasswordAuthentication no\n'       > /tmp/rootfs/etc/ssh/sshd_config.d/10-note9.conf  && printf '[Match]\nMACAddress=02:1d:6b:01:04:01\n\n[Link]\nRequiredForOnline=no\n\n[Network]\nDHCP=no\nAddress=172.16.42.2/24\nDHCPServer=yes\n\n[DHCPServer]\nPoolOffset=10\nPoolSize=1\nEmitRouter=no\nEmitDNS=no\nEmitNTP=no\n'       > /tmp/rootfs/etc/systemd/network/10-usb0.network  && ln -sf /usr/lib/systemd/system/ssh.service            /tmp/rootfs/etc/systemd/system/multi-user.target.wants/ssh.service  && ln -sf /usr/lib/systemd/system/systemd-networkd.service            /tmp/rootfs/etc/systemd/system/multi-user.target.wants/systemd-networkd.service  && ln -sf /usr/lib/systemd/system/systemd-networkd.socket            /tmp/rootfs/etc/systemd/system/sockets.target.wants/systemd-networkd.socket  && ln -sf /usr/lib/systemd/system/systemd-networkd.service            /tmp/rootfs/etc/systemd/system/dbus-org.freedesktop.network1.service  && aarch64-linux-gnu-gcc -static -Os -Wall -Wextra -Werror -o /tmp/rootfs/usr/local/sbin/note9-panel-blank /src/panel-blank.c  && printf '[Unit]\nDescription=Note 9 panel blank timeout\n\n[Service]\nExecStart=/usr/local/sbin/note9-panel-blank 60\nRestart=always\n\n[Install]\nWantedBy=multi-user.target\n'       > /tmp/rootfs/etc/systemd/system/note9-panel-blank.service  && ln -sf /etc/systemd/system/note9-panel-blank.service            /tmp/rootfs/etc/systemd/system/multi-user.target.wants/note9-panel-blank.service  && cp /src/wifi-up.sh /tmp/rootfs/usr/local/sbin/note9-wifi-up.sh  && chmod 0755 /tmp/rootfs/usr/local/sbin/note9-wifi-up.sh  && printf '[Unit]\nDescription=Note 9 UFS probe release, VENDOR mount and Wi-Fi bring-up\nAfter=systemd-udevd.service\n\n[Service]\nType=oneshot\nRemainAfterExit=yes\nExecStart=/usr/local/sbin/note9-wifi-up.sh\n\n[Install]\nWantedBy=multi-user.target\n'       > /tmp/rootfs/etc/systemd/system/note9-wifi.service  && ln -sf /etc/systemd/system/note9-wifi.service            /tmp/rootfs/etc/systemd/system/multi-user.target.wants/note9-wifi.service  && find /tmp/rootfs -exec touch -h -d @0 {} +  && cd /tmp/rootfs  && find . -print0 | LC_ALL=C sort -z | cpio --null -o --format=newc --reproducible --owner=0:0       | xz -T0 -9 --check=crc32 > /out/debian-initramfs.cpio.xz
#20 1.717 xz: Reduced the number of threads from 4 to 3 to not exceed the memory usage limit of 3926 MiB
#20 2.125 351300 blocks
#20 DONE 68.0s

#21 [build 12/14] RUN mkdir -p /src/shim/blob  && cp /out/Image /src/shim/blob/Image  && cp /out/int14.dtb /src/shim/blob/dtb  && cp /out/debian-initramfs.cpio.xz /src/shim/blob/ramdisk  && cp /src/shim/configs/crownlte-romram.config /src/shim/.config  && make -C /src/shim ARCH=aarch64 CROSS_COMPILE=aarch64-linux-gnu-       CFLAGS_KERNEL=-Werror KERNEL_PATH=/src/shim/blob/Image DT_PATH=/src/shim/blob/dtb       RAMDISK_PATH=/src/shim/blob/ramdisk -j1  && cp /src/shim/uniLoader /out/uniLoader
#21 0.082 make: Entering directory '/src/shim'
#21 0.092   HOSTCC  scripts/basic/fixdep
#21 0.274   HOSTCC  scripts/kconfig/conf.o
#21 0.389   SHIPPED scripts/kconfig/zconf.tab.c
#21 0.390   SHIPPED scripts/kconfig/lex.zconf.c
#21 0.391   SHIPPED scripts/kconfig/zconf.hash.c
#21 0.488   HOSTCC  scripts/kconfig/zconf.tab.o
#21 1.206 In file included from scripts/kconfig/zconf.tab.c:2503:
#21 1.206 In function 'dep_stack_insert',
#21 1.206     inlined from 'sym_check_print_recursive' at scripts/kconfig/symbol.c:977:3,
#21 1.206     inlined from 'sym_check_deps' at scripts/kconfig/symbol.c:1148:3:
#21 1.206 scripts/kconfig/symbol.c:953:19: warning: storing the address of local variable 'cv_stack' in 'check_top' [-Wdangling-pointer=]
#21 1.206   953 |         check_top = stack;
#21 1.206       |         ~~~~~~~~~~^~~~~~~
#21 1.206 scripts/kconfig/symbol.c: In function 'sym_check_deps':
#21 1.206 scripts/kconfig/symbol.c:974:26: note: 'cv_stack' declared here
#21 1.206   974 |         struct dep_stack cv_stack;
#21 1.206       |                          ^~~~~~~~
#21 1.206 scripts/kconfig/symbol.c:944:4: note: 'check_top' declared here
#21 1.206   944 | } *check_top;
#21 1.206       |    ^~~~~~~~~
#21 1.478   HOSTLD  scripts/kconfig/conf
#21 1.492 scripts/kconfig/conf --silentoldconfig Kconfig
#21 1.498   LDS     arch/aarch64/linker.lds
#21 1.508   CC      main/boot.o
#21 1.527   CC      main/main.o
#21 1.543   CC      main/boot-fdt.o
#21 1.558   LD      main/built-in.o
#21 1.561   AS      arch/aarch64/reloc.o
#21 1.572   AS      arch/aarch64/start.o
#21 1.582   CC      arch/aarch64/load-kernel.o
#21 1.603   AS      arch/aarch64/memcpy.o
#21 1.614   LD      arch/built-in.o
#21 1.618   CC      soc/exynos/exynos9810.o
#21 1.633   AR      soc/lib.a
#21 1.646   CC      board/samsung/board-crownlte.o
#21 1.663   AR      board/lib.a
#21 1.675   CC      drivers/framework.o
#21 1.694   CC      drivers/ramdisk-handler.o
#21 1.716   AR      drivers/lib.a
#21 1.729   CC      lib/compiler-rt.o
#21 1.745   CC      lib/console/console.o
#21 1.784   CC      lib/libfdt/fdt.o
#21 1.819   CC      lib/libfdt/fdt_ro.o
#21 1.875   CC      lib/libfdt/fdt_rw.o
#21 1.921   CC      lib/libfdt/fdt_strerror.o
#21 1.943   CC      lib/libfdt/fdt_sw.o
#21 1.981   CC      lib/libfdt/fdt_wip.o
#21 2.005   CC      lib/unic/string.o
#21 2.031   AR      lib/lib.a
#21 2.044   LD      uniLoader.o
#21 2.046 aarch64-linux-gnu-ld: warning: uniLoader.o has a LOAD segment with RWX permissions
#21 2.092   OBJCOPY uniLoader
#21 2.136   GZIP    uniLoader.gz
#21 3.892 make: Leaving directory '/src/shim'
#21 DONE 4.0s

#22 [build 13/14] COPY pack_recovery.py /src/pack_recovery.py
#22 DONE 0.0s

#23 [build 14/14] RUN python3 /src/pack_recovery.py /src/twrp/twrp.img /out/uniLoader /out/recovery.img  && cd /out && sha256sum Image int14.dtb debian-initramfs.cpio.xz uniLoader recovery.img > SHA256SUMS
#23 0.328 /out/recovery.img 68149248 344b7196b80c349d3d9bf493f7b5e74a96936b1d09e3ce0e409ee1f813423d46
#23 DONE 0.5s

#24 [artifacts 1/1] COPY --from=build /out /
#24 DONE 0.1s

#25 exporting to client directory
#25 copying files 25.10MB 0.1s
#25 copying files 194.28MB 0.7s done
#25 DONE 0.7s

 [33m1 warning found (use docker --debug to expand):
[0m - FromPlatformFlagConstDisallowed: FROM --platform flag should not use constant value "linux/arm64" (line 13)
```
