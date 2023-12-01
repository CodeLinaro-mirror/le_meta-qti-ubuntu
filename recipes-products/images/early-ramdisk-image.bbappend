# Workaround to disable util-linux-libblkid explictly
# Add openssl/xz explictly as ubuntu libkmod depends.
IMAGE_INSTALL:remove = " util-linux-libblkid"
IMAGE_INSTALL:append = " util-linux openssl xz"

do_rootfs:append() {
    bb.build.exec_func('do_ubuntu_ramdisk_create',d)
}

# Tune lib layout to make sure early-ramdisk-init runnable
fakeroot do_ubuntu_ramdisk_create() {
   mv ${IMAGE_ROOTFS}/usr/lib/aarch64-linux-gnu/* ${IMAGE_ROOTFS}/lib/
   mv ${IMAGE_ROOTFS}/usr/aarch64-linux-gnu/lib/* ${IMAGE_ROOTFS}/lib/
   mv ${IMAGE_ROOTFS}/lib/aarch64-linux-gnu/* ${IMAGE_ROOTFS}/lib/
   rm -rf ${IMAGE_ROOTFS}/usr/lib/gcc-cross/aarch64-linux-gnu/10/
   rm -rf ${IMAGE_ROOTFS}/usr/lib
   ln -sf /lib ${IMAGE_ROOTFS}/usr/lib
}

IMAGE_INSTALL:sa8775 += "\
                 kernel-module-phy-qcom-qmp-usb-${KERNEL_VERSION} \
                 kernel-module-udc-core-${KERNEL_VERSION} \
                 kernel-module-dwc3-qcom-${KERNEL_VERSION} \
                 kernel-module-dwc3-${KERNEL_VERSION} \
                 kernel-module-usb-storage-${KERNEL_VERSION} \
                 kernel-module-uas-${KERNEL_VERSION} \
                 kernel-module-phy-qcom-snps-femto-v2-${KERNEL_VERSION} \
                 kernel-module-spmi-${KERNEL_VERSION} \
                 kernel-module-spmi-pmic-arb-${KERNEL_VERSION} \
                 kernel-module-regmap-spmi-${KERNEL_VERSION} \
                 kernel-module-qcom-spmi-pmic-${KERNEL_VERSION} \
                 kernel-module-pinctrl-spmi-gpio-${KERNEL_VERSION} \
                 kernel-module-nvmem-qcom-spmi-sdam-${KERNEL_VERSION} \
"
