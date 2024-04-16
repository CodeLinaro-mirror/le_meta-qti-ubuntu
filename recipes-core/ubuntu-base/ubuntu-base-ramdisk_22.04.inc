PATH =. "/usr/bin:/usr/sbin:/usr/local/sbin:/usr/sbin:/sbin:/bin:"
UBUNTU_BASE_TAR="ubuntu-base-22.04.2-base-arm64.tar.gz"
UBUNTU_BASE_RAMDISK_TAR="ubuntu-base-ramdisk-22.04.2-base-arm64.tar.gz"

#Packages to ensure boot up and WLAN function
UBUN_BASIC_PACKAGES = " systemd \
                        kmod \
                        udev \
                        ${@bb.utils.contains("MACHINE_FEATURES", "efi", "grub-efi", "", d)} \
                        ${@bb.utils.contains("MACHINE_FEATURES", "keyboard", "console-keymaps-usb", "", d)} \
                       "
