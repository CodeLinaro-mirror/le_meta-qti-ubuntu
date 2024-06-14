#Copyright (c) 2024 Qualcomm Innovation Center, Inc. All rights reserved.
#SPDX-License-Identifier: BSD-3-Clause-Clear

# To add OTA upgrade support on an ufs target,
# add the MACHINE name to this list.
# This is the "only" list that will control whether
# OTA upgrade will be supported on a target.
inherit linux-kernel-base

IS_OTA_SUPPORTED = "${@bb.utils.contains('COMBINED_FEATURES', 'qti-ab-boot', 'True', 'False', d)}"
CORE_IMAGE_EXTRA_INSTALL += "${@bb.utils.contains('COMBINED_FEATURES', 'qti-ab-boot', 'recovery-ab', '', d)}"

RM_WORK_EXCLUDE_ITEMS += "rootfs rootfs-dbg"

GNERATE_INCREMENT_OTA = " "
IMAGE_SYSTEM_MOUNT_POINT = "/"

OTA_TARGET_IMAGE_ROOTFS_EXT4 = "${WORKDIR}/ota-target-image-ext4"

OTA_TARGET_FILES_EXT4 = "target-files-ext4.zip"
OTA_TARGET_FILES_EXT4_PATH = "${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${OTA_TARGET_FILES_EXT4}"
OTA_FULL_UPDATE_EXT4 = "full_update_ext4.zip"
OTA_FULL_UPDATE_EXT4_PATH = "${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${OTA_FULL_UPDATE_EXT4}"
OTA_INCREMENTAL_UPDATE_EXT4 = "incremental_update_ext4.zip"
OTA_INCREMENTAL_UPDATE_EXT4_PATH = "${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${OTA_INCREMENTAL_UPDATE_EXT4}"

MACHINE_FILESMAP_SEARCH_PATH = "${COREBASE}/meta-qti-ubuntu/conf/machine/filesmap"
MACHINE_FILESMAP_FULL_PATH = "${MACHINE_FILESMAP_SEARCH_PATH}/${MACHINE_FILESMAP_CONF}"

KERNEL_VERSION = "${@get_kernelversion_file("${STAGING_KERNEL_BUILDDIR}")}"

#Create directory structure for targetfiles.zip
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/BOOTABLE_IMAGES"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DATA"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OTA"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RECOVERY"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/SYSTEM"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/IMAGES"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DTBO"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OSS"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DEBIAN"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/KMD_INFO"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/KMD_INFO/DEBIAN"
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/"

# Create this folder just for saving file_contexts(SElinux security context file),
# It will be used to generate OTA packages when selinux_fc is set.
do_recovery_ext4[cleandirs] += "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/BOOT/RAMDISK"
MODULE_DEB = "${OTA_TARGET_IMAGE_ROOTFS_EXT4}/KMD_INFO"

# recovery rootfs is required for generating OTA files.
# Wait till all tasks of machine-recovery-image complete.

do_recovery_ext4() {
    echo "base image rootfs: ${IMAGE_ROOTFS}"

    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/BOOTABLE_IMAGES
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DATA
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OTA
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RECOVERY
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/SYSTEM
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/IMAGES
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DTBO
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OSS
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DEBIAN
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/KMD_INFO
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/KMD_INFO/DEBIAN

    #Copy the kmd info
    if [ -d "${IMAGE_ROOTFS}/usr/lib/modules/${KERNEL_VERSION}" ];then
        mkdir -p ${MODULE_DEB}/lib/modules/${KERNEL_VERSION}
        cp -rf ${IMAGE_ROOTFS}/usr/lib/modules/${KERNEL_VERSION}/modules.* ${MODULE_DEB}/lib/modules/${KERNEL_VERSION}/
    fi

    #Generate the control file which is used for DEBIAN
    touch ${MODULE_DEB}/DEBIAN/control
    chmod 0755 ${MODULE_DEB}/DEBIAN/control
    echo Package: ${MACHINE}-module-deb.deb >> ${MODULE_DEB}/DEBIAN/control
    echo Version: 5.15-r0 >> ${MODULE_DEB}/DEBIAN/control
    echo Section: Software >> ${MODULE_DEB}/DEBIAN/control
    echo Priority: optional >> ${MODULE_DEB}/DEBIAN/control
    echo Architecture: arm64 >> ${MODULE_DEB}/DEBIAN/control
    echo Maintainer: OE-Core >> ${MODULE_DEB}/DEBIAN/control
    echo Description: ubuntu_module_debs >> ${MODULE_DEB}/DEBIAN/control
    echo >> ${MODULE_DEB}/DEBIAN/control

    dpkg -b ${MODULE_DEB} ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/${MACHINE}-module-deb.deb

    #Gain the QTI debs list
    cat ${IMAGE_ROOTFS}/var/lib/dpkg/status | grep -E "Package:|Maintainer:"  > ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb
    sed -i '/Original-Maintainer:/d' ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb
    cat ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb | grep -B1 "Maintainer: OE-Core" | grep "Package:" > ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb_list
    sed -i 's/Package: //g' ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb_list

    #Gain the OSS debs list
    cat ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb | grep "Package:" > ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DEBIAN/all_deb_list
    sed -i 's/Package: //g' ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DEBIAN/all_deb_list
    grep -wvf ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb_list ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/DEBIAN/all_deb_list > ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OSS/oss_deb_list

    #copy the QTI debs list according to the qti_deb_list
    for name in `cat ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb_list`
    do
        find ${DEPLOY_DIR_DEB} -type f -name "${name}_*" | xargs cp -t ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI
    done

    rm -rf ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/*-dbg_*.deb

    rm -f ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/QTI/qti_deb

    # if exists copy filesmap into RADIO directory
    radiofilesmap=${MACHINE_FILESMAP_FULL_PATH}
    [[ ! -z "$radiofilesmap" ]] && install -m 755 $radiofilesmap ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO/filesmap

    # copy the boot\recovery images
    cp ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${BOOTIMAGE_TARGET} ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/BOOTABLE_IMAGES/boot.img
    cp ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${BOOTIMAGE_TARGET} ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/IMAGES/boot.img

    # To support build OTA package from server & local
    if [ -d ${THISDIR}/RADIO ]; then
        rm -f ${THISDIR}/RADIO/gpt_backup*.bin
        rm -f ${THISDIR}/RADIO/gpt_main*.bin
        rm -f ${THISDIR}/RADIO/patch*.xml
        rm -f ${THISDIR}/RADIO/rawprogram*.xml
        rm -f ${THISDIR}/RADIO/system*.img
        rm -f ${THISDIR}/RADIO/boot.img
        rm -f ${THISDIR}/RADIO/abl.elf
        rm -f ${THISDIR}/RADIO/dtbo.img
        cp -rf ${THISDIR}/RADIO/* ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO/
    fi

    if [ -f ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/abl.elf ]; then
        cp ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/abl.elf ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO/abl.elf
    fi

    # if dtbo.img file exist then copy
    if [ -f ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${DTBOIMAGE_TARGET} ]; then
        cp ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${DTBOIMAGE_TARGET} ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/IMAGES/dtbo.img
        cp ${DEPLOY_DIR_IMAGE}/${IMAGE_BASENAME}/${DTBOIMAGE_TARGET} ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RADIO/dtbo.img
    fi

    cp -r ${IMAGE_ROOTFS}/build.prop ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/SYSTEM/

    #generate recovery.fstab which is used by the updater-script
    echo #mount point fstype device [device2] >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RECOVERY/recovery.fstab
    echo /boot                       emmc  /dev/block/bootdevice/by-name/boot >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RECOVERY/recovery.fstab
    echo ${IMAGE_SYSTEM_MOUNT_POINT} ext4  /dev/block/bootdevice/by-name/system >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/RECOVERY/recovery.fstab

    #Getting contents for OTA folder
    mkdir -p ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OTA/bin
    cp ${IMAGE_ROOTFS}/usr/bin/tmp/applypatch ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OTA/bin/
    cp ${IMAGE_ROOTFS}/usr/bin/updater        ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/OTA/bin/

    # Pack releasetools.py into META folder itself.
    # This could also have been done by passing "--device_specific" to
    # ota_from_target_files.py but it would be hacky to find the absolute path there.
    cp ${STAGING_DIR_NATIVE}/usr/bin/releasetools/releasetools.py ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/.

    # copy contents of META folder
    #recovery_api_version is from recovery module
    echo recovery_api_version=3 >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    #blocksize = BOARD_FLASH_BLOCK_SIZE
    echo blocksize=131072 >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    export BOOT_SIZE=$(sed -r 's/.*label="boot_a".*size_in_kb="([0-9]+\.*[0-9]*).*/\1/;t;d' ${WORKDIR}/partition.xml)
    export DTBO_SIZE=$(sed -r 's/.*label="dtbo_a".*size_in_kb="([0-9]+\.*[0-9]*).*/\1/;t;d' ${WORKDIR}/partition.xml)

    # convert kb to bytes
    export BOOT_SIZE="$(expr $BOOT_SIZE \* 1024)"
    # export SYSTEM_SIZE="$(expr $SYSTEM_SIZE \* 1024)"
    export DTBO_SIZE="$(expr $DTBO_SIZE \* 1024)"

    #boot_size: Size of boot partition from partition.xml
    echo "boot_size=0x$(echo "obase=16; $BOOT_SIZE" | bc)" >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    #dtbo_size: Size of dtbo partition from partition.xml
    echo "dtbo_size=0x$(echo "obase=16; $DTBO_SIZE" | bc)" >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    #mkyaffs2_extra_flags : -c $(BOARD_KERNEL_PAGESIZE) -s $(BOARD_KERNEL_SPARESIZE)
    echo mkyaffs2_extra_flags=-c 4096 -s 16 >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    #extfs_sparse_flag : definition in build
    echo extfs_sparse_flags=-s >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    #default_system_dev_certificate : Dummy location
    echo default_system_dev_certificate=build/abcd >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    # set block img diff version to v3
    echo "blockimgdiff_versions=3" >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    # Targets that support A/B boot do not need recovery(fs)-updater
    echo le_target_supports_ab=1 >> ${OTA_TARGET_IMAGE_ROOTFS_EXT4}/META/misc_info.txt

    cd ${OTA_TARGET_IMAGE_ROOTFS_EXT4} && zip -qry ${OTA_TARGET_FILES_EXT4_PATH} *
}

do_gen_ota_incremental_zip_ext4[dirs] += "${DEPLOY_DIR_IMAGE}/ota-scripts"
do_gen_ota_incremental_zip_ext4() {
    if [ -f "${THISDIR}/${OTA_TARGET_FILES_EXT4}" -a "${GNERATE_INCREMENT_OTA}" = "True" ]; then
        ./incremental_ota.sh ${THISDIR}/${OTA_TARGET_FILES_EXT4} ${OTA_TARGET_FILES_EXT4_PATH} ${IMAGE_ROOTFS} ext4 --block --ubuntu --system_path ${IMAGE_SYSTEM_MOUNT_POINT}

        cp update_incr_ext4.zip ${OTA_INCREMENTAL_UPDATE_EXT4_PATH}

        cd ${OTA_TARGET_IMAGE_ROOTFS_EXT4}
        zip -qr ${OTA_INCREMENTAL_UPDATE_EXT4_PATH} QTI
        zip -qr ${OTA_INCREMENTAL_UPDATE_EXT4_PATH} OSS
    fi
}

# Generate OTA zip files
do_gen_ota_full_zip_ext4[dirs] += "${DEPLOY_DIR_IMAGE}/ota-scripts"
do_gen_ota_full_zip_ext4() { 
    ./full_ota.sh ${OTA_TARGET_FILES_EXT4_PATH} ${IMAGE_ROOTFS} ext4 --block --ubuntu --system_path ${IMAGE_SYSTEM_MOUNT_POINT}

    cp update_ext4.zip ${OTA_FULL_UPDATE_EXT4_PATH}

    cd ${OTA_TARGET_IMAGE_ROOTFS_EXT4}
    zip -qr ${OTA_FULL_UPDATE_EXT4_PATH} QTI
    zip -qr ${OTA_FULL_UPDATE_EXT4_PATH} OSS
}

def emmc_set_vars_and_get_dependencies(d):
    if not d.getVar('IS_OTA_SUPPORTED', True) == 'True':
        d.setVar('GENERATE_AB_OTA_PACKAGE', "0")
        # Do not create machine-recovery-image or the OTA packages
        return ""

    if bb.utils.contains('COMBINED_FEATURES', 'qti-ab-boot', True, False, d):
        # if A/B support is supported, recovery image need not be generated.
        # only A/B target will be generated
        d.setVar('GENERATE_AB_OTA_PACKAGE', "1")
        return " releasetools-native zip-native fsconfig-native applypatch-native bc-native bsdiff-native"

# Add tasks to generate recovery image, OTA zip files
python __anonymous () {
    if bb.utils.contains('IMAGE_FSTYPES', 'ext4', True, False, d):
        d.appendVar('DEPENDS', emmc_set_vars_and_get_dependencies(d));
        if d.getVar('GENERATE_AB_OTA_PACKAGE', True) == '1':
                bb.build.addtask('do_recovery_ext4', 'do_build', 'do_image_complete', d)
                bb.build.addtask('do_gen_ota_incremental_zip_ext4', 'do_build', 'do_recovery_ext4', d)
                bb.build.addtask('do_gen_ota_full_zip_ext4', 'do_build', 'do_gen_ota_incremental_zip_ext4', d) 
}
