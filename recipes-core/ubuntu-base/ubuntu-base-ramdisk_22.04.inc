PATH =. "/usr/bin:/usr/sbin:/usr/local/sbin:/usr/sbin:/sbin:/bin:"
UBUNTU_BASE_TAR="ubuntu-base-22.04.2-base-arm64.tar.gz"
UBUNTU_BASE_RAMDISK_TAR="ubuntu-base-ramdisk-22.04.2-base-arm64.tar.gz"

#Packages to ensure boot up and WLAN function
UBUN_BASIC_PACKAGES = " systemd \
                        kmod \
                        base-files \
                        base-passwd \
                        busybox \
                        login passwd \
                        ${VIRTUAL-RUNTIME_dev_manager} \
                        busybox-syslogd \
                        libgcc-10-dev \
                        libgcc-s1 \
                        udev \
                        zlib1g \
                        netbase \
                        ${@bb.utils.contains("MACHINE_FEATURES", "efi", "grub-efi", "", d)} \
                        ${@bb.utils.contains("MACHINE_FEATURES", "keyboard", "console-keymaps-usb", "", d)} \
                       "

UBUN_BASIC_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
UBUN_BASIC_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
#UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAFES} ${UBUN_DEBUG_PACKAGES}"
UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_PLATFORM_EXTRA_PACKAGES}"
UBUN_FULLSTACK_PERF_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAFES}"
