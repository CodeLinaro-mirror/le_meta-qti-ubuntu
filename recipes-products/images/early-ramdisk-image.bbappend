# Workaround to disable util-linux-libblkid explictly
# Add openssl/xz explictly as ubuntu libkmod depends.
IMAGE_INSTALL:remove = " util-linux-libblkid"
IMAGE_INSTALL:append = " util-linux openssl xz kmod"

# Setup alternative dir manually for early-ramdisk-image
# otherwise some deb packages' postinst script will fail
ROOTFS_PREPROCESS_COMMAND += "do_setup_etc_alternative_dir"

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
   # dev packages installed from ubuntu official sources will contain
   # static libraries, which will cause image too big, remove them in
   # early-ramdisk-image since they are not required here.
   rm -rf ${IMAGE_ROOTFS}/lib/*.a
}

do_setup_etc_alternative_dir() {
    mkdir -p ${IMAGE_ROOTFS}/etc/alternatives
}
