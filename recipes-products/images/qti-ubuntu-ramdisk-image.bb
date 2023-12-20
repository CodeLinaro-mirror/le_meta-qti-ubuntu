inherit ubuntu-core-image extrausers

#require include/ubuntu-ota-target-image-ext4.inc

#EXTRA_USERS_PARAMS = "usermod -P oelinux123 root;"
#EXTRA_USERS_PARAMS += "usermod -g 3003 _apt;"
#EXTRA_USERS_PARAMS += "usermod --gid pulse --append --groups audio,input,plugdev,diag pulse"

do_populate_lic_deploy[noexec] = "1"

EXTRA_IMAGEDEPENDS:remove = "edk2"

IMAGE_FSTYPES = "${INITRAMFS_FSTYPES}"
IMAGE_NAME_SUFFIX = ""
IMAGE_FEATURES = ""
IMAGE_LINGUAS = ""
DEPENDS += "shadow-native"

# Set default target to initrd.target
SYSTEMD_DEFAULT_TARGET = "initrd.target"

do_rootfs[nostamp] = "1"

# Add dependency on vendor ramdisk
python () {
    if ((int(d.getVar("BOOT_HEADER_VERSION") or "0") >= 3) and (d.getVar("SKIP_VENDOR_BOOT") or "True") == "False"):
        d.setVar("kern_mods", "")
        d.appendVarFlag('do_image', 'depends', ' ${VENDOR_INITRAMFS_IMAGE}:do_image_complete')
    else:
        d.setVar("kern_mods", "gki-kernel-modules-first-stage")
}

DEPENDS += "ubuntu-base-ramdisk"

# CORE_IMAGE_BASE_INSTALL = " \
#     ext4-utils \
#     ${@d.getVar('kern_mods')} \
#     fsmgr \
#     first-stage-scripts-init \
#     gki-kernel-modules-linkmodulesload \
#     initrd-release \
# "

CORE_IMAGE_BASE_INSTALL = " \
    ext4-utils \
    ${@d.getVar('kern_mods')} \
    fsmgr \
    first-stage-scripts-init \
    gki-kernel-modules-linkmodulesload \
    glib-2.0 \
    glibc \
    initrd-release \
    libbase \
    libcutils \
    liblog \
    logwrapper \
    packagegroup-core-boot \
    ${@bb.utils.contains('DISTRO_FEATURES', 'selinux', 'libselinux libpcre', '', d)} \
"

UBUNTU_TAR_RAMDISK_FILE="${STAGING_DIR_HOST}/usr/share/ubuntu-base-ramdisk-22.04.2-base-arm64.tar.gz"

#fix for fakeroot do_rootfs chmod the dir permission to 700
do_unpack_ubuntu_base(){
    if [ ! -d "${APTCONF_TARGET}/rootfs_base" ];then
        mkdir ${APTCONF_TARGET}/rootfs_base
        tar -xf ${UBUNTU_TAR_RAMDISK_FILE} --exclude=dev -C ${APTCONF_TARGET}/rootfs_base
    fi
}
addtask do_unpack_ubuntu_base after do_prepare_recipe_sysroot before do_rootfs

do_ubuntu_rootfs(){
    bbwarn "*****************do_ubuntu_rootfs****************************"
    rm ${IMAGE_ROOTFS} -rf
    cp -r ${APTCONF_TARGET}/rootfs_base ${APTCONF_TARGET}/rootfs
    install -m 0751 -d ${IMAGE_ROOTFS}/dev
    install -m 0777 -d ${IMAGE_ROOTFS}/tmp
    chown -R root:root ${IMAGE_ROOTFS}/bin/su
    chmod a+s ${IMAGE_ROOTFS}/bin/su
    #add firmware & dsp & bt_firmware
    mkdir -p ${IMAGE_ROOTFS}/firmware
    mkdir -p ${IMAGE_ROOTFS}/lib/firmware
    ln -sf /firmware/image ${IMAGE_ROOTFS}/lib/firmware/updates
    mkdir -p ${IMAGE_ROOTFS}/dsp
    mkdir -p ${IMAGE_ROOTFS}/bt_firmware
    ln -sf /bin/bash   ${IMAGE_ROOTFS}/bin/sh
#   replace the cpufreq governor ondemand with schedutil
    rm -rf ${IMAGE_ROOTFS}/etc/systemd/system/multi-user.target.wants/ondemand.service

    rm -rf ${IMAGE_ROOTFS}/var/cache/apt/archives/*.deb

    install -d 0644 ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires
    ln -sf /usr/lib/systemd/system/bt_firmware-mount.service ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires/
    ln -sf /usr/lib/systemd/system/dsp-mount.service ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires/
	ln -sf ${systemd_system_unitdir}/${SYSTEMD_DEFAULT_TARGET} ${IMAGE_ROOTFS}/usr/lib/systemd/system/default.target
}

do_fs_post() {
    #recover package postinsts
    mv ${IMAGE_ROOTFS}/var/lib/dpkg/info/postinst/*.postinst ${IMAGE_ROOTFS}/var/lib/dpkg/info/
    rm -rf ${IMAGE_ROOTFS}/var/lib/dpkg/info/postinst
    mv ${IMAGE_ROOTFS}/var/lib/dpkg/info/preinst/*.preinst ${IMAGE_ROOTFS}/var/lib/dpkg/info/
    rm -rf ${IMAGE_ROOTFS}/var/lib/dpkg/info/preinst

}

do_rm_cache() {
    # remove cache
    rm -rf ${IMAGE_ROOTFS}/var/lib/dpkg
    rm -rf ${IMAGE_ROOTFS}/var/lib/apt
    rm -rf ${IMAGE_ROOTFS}/var/cache/apt

    # remove cross compile lib
    rm -rf ${IMAGE_ROOTFS}/usr/aarch64-linux-gnu

    # remvoe char transform
    rm -rf ${IMAGE_ROOTFS}/usr/lib/aarch64-linux-gnu/gconv

    # remove dev lib and h
    find ${IMAGE_ROOTFS}/ -name "*.h" | xargs rm -rf
    find ${IMAGE_ROOTFS}/ -name "*.hpp" | xargs rm -rf
    find ${IMAGE_ROOTFS}/ -name "*.a" | xargs rm -rf
    find ${IMAGE_ROOTFS}/ -name "share" | xargs rm -rf
    find ${IMAGE_ROOTFS}/ -name "locale" | xargs rm -rf

    find ./ -name "*pam*" | xargs rm -rf
}

#----------------------------------------------------------
#---- to record 4 useful Yocto process timing ----
DEB_PREPROCESS_COMMANDS = " do_ubuntu_rootfs "
ROOTFS_POSTPROCESS_COMMAND += "do_fs_post; "
#----------------------------------------------------------
# do_rootfs[postfuncs] += "do_rm_cache"
