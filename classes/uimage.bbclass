#Copyright (c) 2020, The Linux Foundation. All rights reserved.
#
#Redistribution and use in source and binary forms, with or without
#modification, are permitted provided that the following conditions are
#met:
#    * Redistributions of source code must retain the above copyright
#      notice, this list of conditions and the following disclaimer.
#    * Redistributions in binary form must reproduce the above
#      copyright notice, this list of conditions and the following
#      disclaimer in the documentation and/or other materials provided
#      with the distribution.
#    * Neither the name of The Linux Foundation nor the names of its
#      contributors may be used to endorse or promote products derived
#      from this software without specific prior written permission.
#
#THIS SOFTWARE IS PROVIDED "AS IS" AND ANY EXPRESS OR IMPLIED
#WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF
#MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NON-INFRINGEMENT
#ARE DISCLAIMED.  IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS
#BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
#CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
#SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR
#BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY,
#WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE
#OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN
#IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
#
#Changes from Qualcomm Innovation Center, Inc. are provided under the following license:
#Copyright (c) 2024 Qualcomm Innovation Center, Inc. All rights reserved.
#SPDX-License-Identifier: BSD-3-Clause-Clear

# Use the following to extend qimage with custom functions like signing
QIMGEXTENSION ?= ""
QIMGCLASSES += "${@bb.utils.contains('MACHINE_SUPPORTS_DTBO', 'True', 'qimage-dtbo', '', d)}"

inherit core-image ${QIMGEXTENSION} ${QIMGCLASSES}

# Only when verity feature is enabled, start including related tasks.
VERITY_PROVIDER ?= "${@bb.utils.contains('DISTRO_FEATURES', 'dm-verity', 'dm-verity', '', d)}"
inherit ${VERITY_PROVIDER}

VBOOTIMAGE_TARGET ?= "vendor_boot.img"

# The work directory for image recipes is retained as the 'rootfs' directory
# can be used as sysroot during remote gdb debgging
RM_WORK_EXCLUDE += "${PN}"

# generate a companion debug archive containing symbols from the -dbg packages
do_image_ext4[noexec] = "1"

### Don't append timestamp to image name
IMAGE_VERSION_SUFFIX = ""

# Default Image names
BOOTIMAGE_TARGET ?= "boot.img"
SYSTEMIMAGE_TARGET ?= "system.img"
SYSTEMIMAGE_MAP_TARGET ?= "system.map"
OVERLAYIMAGE_TARGET ?= "userdata.img"
OVERLAYIMAGE_MAP_TARGET ?= "userdata.map"

MACHINE_PARTITION_CONF ??= ""

IMAGE_INSTALL_ATTEMPTONLY ?= ""
IMAGE_INSTALL_ATTEMPTONLY[type] = "list"

# Original definition is in image.bbclass. Overloading it with internal list of packages
# to ensure dependencies are not messed up in case package is absent.
PACKAGE_INSTALL_ATTEMPTONLY = "${IMAGE_INSTALL_ATTEMPTONLY} ${FEATURE_INSTALL_OPTIONAL}"

MACHINE_FSCONFIG_SEARCH_PATH = "${COREBASE}/meta-qti-ubuntu/conf/machine/fsconfig/${MACHINE}"

IMAGE_LINGUAS = ""

#Exclude packages
PACKAGE_EXCLUDE += "readline"

#install debug symbol
IMAGE_FEATURES:append = "\
            ${@bb.utils.contains('DISTRO', 'qti-distro-ubuntu-fullstack-debug', ' dbg-pkgs', '', d)} \
"

DEPENDS += "\
             ext4-utils-native \
             gen-partitions-tool-native \
             mtd-utils-native \
             openssl-native \
             pkgconfig-native \
             ptool-native \
"

##############################################################
################    Image Tasks Configures    ################
########  Notics: Task should be configured in order #########
##############################################################

################################################
############# __anonymous tasks ################
################################################
# Call function makesystem to generate sparse ext4 image
python __anonymous () {
    machine = d.getVar("MACHINE", True)
    if (machine!="sdxpoorwills") and (machine!="mdm9607") and (machine!="sdxprairie"):
        bb.build.addtask('makesystem', 'do_build', 'do_rootfs', d)
}


BOOTIMGDEPLOYDIR = "${WORKDIR}/deploy-${PN}-bootimage-complete"

SQSH_FS = "${@bb.utils.contains('IMAGE_FSTYPES', 'squashfs', '1', '0', d)}"

INITRAMFS_IMAGE ?= ''
RAMDISK ?= "${DEPLOY_DIR_IMAGE}/${INITRAMFS_IMAGE}-${MACHINE}.${INITRAMFS_FSTYPES}"
VRAMDISK = "${DEPLOY_DIR_IMAGE}/${VENDOR_INITRAMFS_IMAGE}-${MACHINE}.${INITRAMFS_FSTYPES}"

def get_ramdisk_path(d):
    if os.path.exists(d.getVar('RAMDISK')):
        return '%s' %(d.getVar('RAMDISK'))
    return '/dev/null'

RAMDISK_PATH = "${@get_ramdisk_path(d)}"
# Order task dependencies between boot and dtbo creation
python () {
    if (d.getVar("BUILD_WITH_TECHPACKS") or "0") == "1":
        bb.build.addtask('do_merge_techpack_dtbos', 'do_image', 'do_rootfs', d)
        if d.getVar('MACHINE_SUPPORTS_DTBO'):
           bb.build.addtask('do_makedtbo', 'do_image_complete', 'do_merge_techpack_dtbos', d)
    else:
        if d.getVar('MACHINE_SUPPORTS_DTBO'):
           bb.build.addtask('do_makedtbo', 'do_image_complete', 'do_image', d)
}
############################################################
# Merge tech dtbos before generating boot.img and dtbo.img #
############################################################
MRGDTBODEPLOYDIR = "${WORKDIR}/deploy-${PN}-mergedtbo-complete"
python do_merge_techpack_dtbos () {
    import subprocess

    mrgdtbos_bin_path = d.getVar('STAGING_BINDIR_NATIVE', True) + "/merge_dtbs/merge_dtbs.py"
    dtbotpdir = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + "tech_dtbs"
    dtbokpdir = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + "kernel_dtbs"
    dtbodir = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + "DTOverlays"
    tp_dtbos_found = False
    if os.path.exists(dtbotpdir):
        for f in os.listdir(dtbotpdir):
            if f.endswith('.dtbo'):
                  tp_dtbos_found = True
                  break
    if tp_dtbos_found:
        cmd = mrgdtbos_bin_path + " "+ dtbokpdir +" "+ dtbotpdir +" "+ dtbodir
        bb.debug(1, "merge_techpack_dtbos cmd: %s" % (cmd))
        try:
            subprocess.check_output(cmd, shell=True)
        except RuntimeError as e:
            bb.error("cmd: %s failed with error %s" % (cmd, str(e)))
    else:
        bb.debug(1, "No techpack dtbos to merge")
        oe.path.copytree(dtbokpdir, dtbodir)

    # Merge all dtbs into single dtb.img to pass to mkbootimg utility
    dtbimg = dtbodir + "/" + "dtb.img"
    with open(dtbimg, 'ab') as fout:
        for f in os.listdir(dtbodir):
            if f.endswith('.dtb'):
                with open(os.path.join(dtbodir, f), 'rb') as fin:
                    fout.write(fin.read())
}
do_merge_techpack_dtbos[nostamp] = "1"
do_merge_techpack_dtbos[cleandirs] = "${DEPLOY_DIR_IMAGE}/DTOverlays"
do_merge_techpack_dtbos[depends] += " merge-dtbs-gki-native:do_populate_sysroot virtual/kernel:do_deploy"

MKBOOTUTIL = '${@oe.utils.conditional("PREFERRED_PROVIDER_virtual/mkbootimg", "mkbootimg-gki", "scripts/mkbootimg.py", "mkbootimg", d)}'

# If BOOT_HEADER_VERSION >= 3, a vendor_boot image will be built
#  unless SKIP_VENDOR_BOOT is defined as True.
python do_makeboot () {
    import subprocess

    # Set cmdline
    cmdline=""
    if ((int(d.getVar("BOOT_HEADER_VERSION") or "0") < 3) or (d.getVar("SKIP_VENDOR_BOOT") or "True") == "True"):
        cmdline = " --cmdline " + "\"" + d.getVar('KERNEL_CMD_PARAMS', True) + "\""
    else:
        cmdline     = " --vendor_cmdline " + "\"" + d.getVar('KERNEL_CMD_PARAMS', True) + "\""

    xtra_parms=""
    if bb.utils.contains('MACHINE_FEATURES', 'nand-boot', True, False, d):
        xtra_parms = " --tags-addr" + " " + d.getVar('KERNEL_TAGS_OFFSET')
    if (int(d.getVar("BOOT_HEADER_VERSION") or "0") >= 2):
        xtra_parms += " --header_version " + d.getVar('BOOT_HEADER_VERSION')
        # header version setting expects dtb to be passed seprately but not appended to kernel
        xtra_parms += " --dtb " + d.getVar('DEPLOY_DIR_IMAGE', True) + "/DTOverlays" + "/dtb.img"

    if ((int(d.getVar("BOOT_HEADER_VERSION") or "0") >= 3) and (d.getVar("SKIP_VENDOR_BOOT") or "True") == "False"):
        xtra_parms += " --vendor_ramdisk %s" %(d.getVar('VRAMDISK'))
        xtra_parms += " --vendor_boot " + d.getVar('VBOOTIMAGE_TARGET')

    mkboot_bin_path = d.getVar('STAGING_BINDIR_NATIVE', True) + "/" + d.getVar('MKBOOTUTIL')
    ramdisk_path    = d.getVar('RAMDISK_PATH')
    zimg_path       = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + d.getVar('KERNEL_IMAGETYPE', True)
    pagesize        = d.getVar('PAGE_SIZE', True)
    base            = d.getVar('KERNEL_BASE', True)
    output          = d.getVar('BOOTIMAGE_TARGET', True)

    # cmd to make boot.img
    cmd =  mkboot_bin_path + " --kernel %s %s --pagesize %s --base %s --ramdisk %s --ramdisk_offset 0x0 %s --output %s" \
           % (zimg_path, cmdline, pagesize, base, ramdisk_path, xtra_parms, output )
    bb.debug(1, "dm-verity-none do_makeboot cmd: %s" % (cmd))
    try:
        ret = subprocess.check_output(cmd, shell=True)
    except RuntimeError as e:
        bb.error("dm-verity-none cmd: %s failed with error %s" % (cmd, str(e)))

}
do_makeboot[dirs]      = "${BOOTIMGDEPLOYDIR}/${IMAGE_BASENAME}"

# Make sure native tools and vmlinux ready to create boot.img
do_makeboot[depends] += "virtual/kernel:do_deploy virtual/mkbootimg-native:do_populate_sysroot"
SSTATETASKS += "do_makeboot"
SSTATE_SKIP_CREATION_task-makeboot = '1'
do_makeboot[sstate-inputdirs] = "${BOOTIMGDEPLOYDIR}"
do_makeboot[sstate-outputdirs] = "${DEPLOY_DIR_IMAGE}"
do_makeboot[stamp-extra-info] = "${MACHINE_ARCH}"

python do_makeboot_setscene () {
    sstate_setscene(d)
}
addtask do_makeboot_setscene

# Order task dependencies between boot and techpack dtbo creation
python () {
    if (d.getVar("BUILD_WITH_TECHPACKS") or "0") == "1":
        bb.build.addtask('do_makeboot', 'do_image_complete', 'do_merge_techpack_dtbos', d)
    else:
        bb.build.addtask('do_makeboot', 'do_image_complete', 'do_image', d)
}
addtask do_makeboot before do_image_complete

################################################
############# Unpack ubuntu base ###############
################################################
UBUNTU_TAR_FILE="${STAGING_DIR_HOST}/usr/share/ubuntu-base-22.04.2-base-arm64.tar.gz"

#fix for fakeroot do_rootfs chmod the dir permission to 700
do_unpack_ubuntu_base(){
    if [ ! -d "${APTCONF_TARGET}/rootfs_base" ];then
        mkdir ${APTCONF_TARGET}/rootfs_base
        tar -xf ${UBUNTU_TAR_FILE} --exclude=dev -C ${APTCONF_TARGET}/rootfs_base
    fi
}
addtask do_unpack_ubuntu_base after do_prepare_recipe_sysroot before do_rootfs

MACHINE_PARTITION_CONF_SEARCH_PATH = "${COREBASE}/meta-qti-ubuntu/conf/machine/partition"
MACHINE_PARTITION_CONF_FULL_PATH = "${MACHINE_PARTITION_CONF_SEARCH_PATH}/${MACHINE_PARTITION_CONF}"

# generate partitions artifact in an image-specific folder since they include
# image specific data such as file name and parition size
do_gen_partition_bin[dirs] = "${IMGDEPLOYDIR}/${IMAGE_BASENAME}"
PYTHON="python3"
do_gen_partition_bin () {
    # Generate partition.xml using gen_partition utility
    python ${STAGING_BINDIR_NATIVE}/gen_partition.py \
        -i ${MACHINE_PARTITION_CONF_FULL_PATH} \
        -o ${WORKDIR}/partition.xml \
        -m boot="${BOOTIMAGE_TARGET}",system="${SYSTEMIMAGE_TARGET}",userdata="${OVERLAYIMAGE_TARGET}"

    install -m 0644 ${WORKDIR}/partition.xml .

    # Call ptool to generate partition bins
    python ${STAGING_BINDIR_NATIVE}/ptool.py -x partition.xml
}

python () {
    if d.getVar('MACHINE_PARTITION_CONF', True) != "":
        bb.build.addtask('do_gen_partition_bin', 'do_image', 'do_rootfs', d)
}


################################################
### before do_rootfs: rootfs_ignore_packages ###
################################################
# Check and remove empty packages before rootfs creation
python rootfs_ignore_packages() {
    excl_pkgs = d.getVar("PACKAGE_EXCLUDE", True).split()
    atmt_only_pkgs = d.getVar("PACKAGE_INSTALL_ATTEMPTONLY", True).split()
    inst_atmt_pkgs = d.getVar("IMAGE_INSTALL_ATTEMPTONLY", True).split()

    empty_pkgs = "${TMPDIR}/prebuilt/${MACHINE}/empty_pkgs"
    if (os.path.isfile(empty_pkgs)):
        with open(empty_pkgs) as file:
            ignore_pkgs = file.read().splitlines()
    else:
        ignore_pkgs=""

    for pkg in inst_atmt_pkgs:
        if pkg in ignore_pkgs:
            excl_pkgs.append(pkg)
            atmt_only_pkgs.remove(pkg)
            bb.debug(1, "Adding empty package %s, in %s IMAGE_INSTALL_ATTEMPTONLY to exclude list. (%s) " % (pkg, d.getVar('PN', True), excl_pkgs))

    d.setVar("PACKAGE_EXCLUDE", ' '.join(excl_pkgs))
    d.setVar("PACKAGE_INSTALL_ATTEMPTONLY", ' '.join(atmt_only_pkgs))
}

do_rootfs[prefuncs] += "rootfs_ignore_packages"

################################################
###### after do_rootfs: do_ubuntu_rootfs #######
################################################
DEB_PREPROCESS_COMMANDS = " do_ubuntu_rootfs "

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
    #Create persist for qwesd
    mkdir -p ${IMAGE_ROOTFS}/persist
    ln -sf /bin/bash   ${IMAGE_ROOTFS}/bin/sh
    # replace the cpufreq governor ondemand with schedutil
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/ondemand.service

    # Disable kernel rtd time sync
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/systemd-networkd.service
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/systemd-networkd-wait-online.service
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/systemd-time-wait-sync.service

    # Disable hostapd by default
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/hostapd.service

    # Disable init-mss
    ln -sf /dev/null ${IMAGE_ROOTFS}/etc/systemd/system/init_sys_mss.service

    install -d 0644 ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires
    ln -sf /usr/lib/systemd/system/bt_firmware-mount.service ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires/bt_firmware-mount.service
    ln -sf /usr/lib/systemd/system/dsp-mount.service ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires/dsp-mount.service
    ln -sf /usr/lib/systemd/system/firmware-mount.service ${IMAGE_ROOTFS}/usr/lib/systemd/system/local-fs.target.requires/firmware-mount.service

    rm -rf ${IMAGE_ROOTFS}/var/cache/apt/archives/*.deb
}

################################################
###### after do_rootfs: do_post_install ########
################################################
ROOTFS_POSTINSTALL_COMMAND += "do_post_install; do_deb; do_enable_adb_root; "
do_post_install() {
    sed -i "/Config-Version/d" ${IMAGE_ROOTFS}/var/lib/dpkg/status
}

################################################
##### after do_rootfs: do_enable_adb_root ######
################################################
do_enable_adb_root() {
    echo "service.adb.root=1" >> ${IMAGE_ROOTFS}/build.prop
}

################################################
########### after do_rootfs: do_deb ############
######### generate kernel module deb ###########
################################################
MODULE_DEB = "${DEPLOY_DIR_IMAGE}/${MACHINE}-module-deb"
QTI_DEB = "${DEPLOY_DIR_IMAGE}/${MACHINE}-qti-deb"
OSS_DEB = "${DEPLOY_DIR_IMAGE}/OSS"
ALL_DEB = "${DEPLOY_DIR_IMAGE}/../../deb"

do_deb() {
   #Copy the ko module
   cd ${IMAGE_ROOTFS}/
   if [ -d "${IMAGE_ROOTFS}/lib/modules/5.4.161/extra" ];then
      cp --parents -vr lib/modules/5.4*/extra ${MODULE_DEB}/
   fi

   #Generate the control file which is used for DEBIAN
   touch ${MODULE_DEB}/DEBIAN/control
   chmod 0755 ${MODULE_DEB}/DEBIAN/control  
   echo Package: ${MACHINE}-module-deb.deb >> ${MODULE_DEB}/DEBIAN/control
   echo Version: 4.20-r0 >> ${MODULE_DEB}/DEBIAN/control
   echo Section: Software >> ${MODULE_DEB}/DEBIAN/control
   echo Priority: optional >> ${MODULE_DEB}/DEBIAN/control
   echo Architecture: arm64 >> ${MODULE_DEB}/DEBIAN/control
   echo Maintainer: OE-Core >> ${MODULE_DEB}/DEBIAN/control
   echo Description: ubuntu_module_debs >> ${MODULE_DEB}/DEBIAN/control
   echo  >> ${MODULE_DEB}/DEBIAN/control

   dpkg -b ${MODULE_DEB} ${QTI_DEB}/MODULE/${MACHINE}-module-deb.deb

   #Filter the QTI packages and copy to qti-deb

   cd ${QTI_DEB}/
   cp ${IMAGE_ROOTFS}/var/lib/dpkg/status status

   #Gain the QTI debs list
   cat status | grep -E "Package:|Maintainer:"  >  qti_deb
   sed -i '/Original-Maintainer:/d' qti_deb
   cat qti_deb | grep -B1 "Maintainer: OE-Core" | grep "Package:" > qti_deb_list
   sed -i 's/Package: //g' qti_deb_list

   cp qti_deb_list ${QTI_DEB}/QTI
   cp qti_deb_list ${IMAGE_ROOTFS}/var/lib/dpkg/qti_deb_list_device

   #Gain the OSS debs list
   cat qti_deb | grep "Package:" > all_deb_list
   sed -i 's/Package: //g' all_deb_list
   grep -wvf qti_deb_list all_deb_list > oss_deb_list

   cp oss_deb_list ${OSS_DEB}/
   cp oss_deb_list ${IMAGE_ROOTFS}/var/lib/dpkg/oss_deb_list_device

   #copy the QTI debs list according to the qti_deb_list
   for name in `cat qti_deb_list`
   do
    find ${ALL_DEB} -type f -name ${name}_* | xargs cp -t ${QTI_DEB}/QTI
   done

   rm -rf ${QTI_DEB}/QTI/*-dbg_*.deb
}

#Create directory for module deb packages.
do_deb[cleandirs] += "${MODULE_DEB}"
do_deb[cleandirs] += "${MODULE_DEB}/DEBIAN"
do_deb[cleandirs] += "${QTI_DEB}"
do_deb[cleandirs] += "${OSS_DEB}"
do_deb[cleandirs] += "${QTI_DEB}/QTI"
do_deb[cleandirs] += "${QTI_DEB}/MODULE"

################################################
######## after do_rootfs: gen_buildprop ########
################################################
gen_buildprop() {
   mkdir -p ${IMAGE_ROOTFS}/cache
   echo ro.build.version.release=`cat ${IMAGE_ROOTFS}/etc/version ` >> ${IMAGE_ROOTFS}/build.prop
   echo ro.product.name=${BASEMACHINE}-${DISTRO} >> ${IMAGE_ROOTFS}/build.prop
   echo ${MACHINE} >> ${IMAGE_ROOTFS}/target
}

ROOTFS_POSTPROCESS_COMMAND += "gen_buildprop;"

################################################
########## after do_rootfs: do_fs_post #########
################################################
do_fix_oe_depends() {
    i=0,j=0
    cat ${IMAGE_ROOTFS}/var/lib/dpkg/status | while read line
    do
      let i+=1
      if [[ "$line" == Depends:* && "$line" != "Depends: libc6 (>= 2.35)" ]];then
          j=$i
      elif [[ "$line" == Package:* ]];then
          j=0
      elif [[ "$line" == OE:* && "$j" != 0 ]];then
         sed -in "${j}c Depends: libc6 (>= 2.35)" ${IMAGE_ROOTFS}/var/lib/dpkg/status
      fi
    done
}

do_fs_post() {
    #fix adbd launch command
    sed -i "s@start-stop-daemon -S -b -a /sbin/adbd@start-stop-daemon -S -b --exec /sbin/adbd@g" ${IMAGE_ROOTFS}/sbin/launch_adbd

    #fix apt status of OE package Depends
    do_fix_oe_depends

    cat > ${IMAGE_ROOTFS}/etc/udev/rules.d/ion.rules << EOF
ACTION=="add" SUBSYSTEM=="misc", KERNEL=="ion", OWNER="system", GROUP="system", MODE="0664"
EOF
    cat > ${IMAGE_ROOTFS}/etc/udev/rules.d/kgsl.rules << EOF
KERNEL=="kgsl-3d0", MODE="0666"
EOF
    cat > ${IMAGE_ROOTFS}/etc/udev/rules.d/dma_heap.rules << EOF
SUBSYSTEM=="dma_heap", KERNEL=="qcom,system", GROUP="system", MODE="0640"
EOF
    cat > ${IMAGE_ROOTFS}/etc/udev/rules.d/render.rules << EOF
SUBSYSTEM=="drm", KERNEL=="renderD*", GROUP="render", MODE="0666"
EOF
    # fix issue that fails to reboot due to tty driver hangs
    rm -rf ${IMAGE_ROOTFS}/sbin/reboot
    cat > ${IMAGE_ROOTFS}/sbin/reboot << EOF
nohup /sbin/reboot.sh &>/dev/null &
EOF
    cat > ${IMAGE_ROOTFS}/sbin/reboot.sh << EOF
/bin/systemctl stop serial-getty@ttyMSM0
/bin/systemctl reboot
EOF
    chmod +x ${IMAGE_ROOTFS}/sbin/reboot
    chmod +x ${IMAGE_ROOTFS}/sbin/reboot.sh
    #recover package postinsts
    mv ${IMAGE_ROOTFS}/var/lib/dpkg/info/postinst/*.postinst ${IMAGE_ROOTFS}/var/lib/dpkg/info/
    rm -rf ${IMAGE_ROOTFS}/var/lib/dpkg/info/postinst
    mv ${IMAGE_ROOTFS}/var/lib/dpkg/info/preinst/*.preinst ${IMAGE_ROOTFS}/var/lib/dpkg/info/
    rm -rf ${IMAGE_ROOTFS}/var/lib/dpkg/info/preinst
}

ROOTFS_POSTPROCESS_COMMAND += "do_fs_post; "

################################################
##### after do_rootfs: do_enable_coredump ######
################################################
do_enable_coredump() {
    sed -i -e 's/#DefaultLimitCORE=/DefaultLimitCORE=infinity/' ${IMAGE_ROOTFS}/etc/systemd/system.conf
    echo "#Coredump configurations" > ${IMAGE_ROOTFS}/etc/sysctl.d/sysctl-coredump.conf
    echo "kernel.core_pattern = /data/coredump/core.%e.%p" >> ${IMAGE_ROOTFS}/etc/sysctl.d/sysctl-coredump.conf
    echo "fs.suid_dumpable = 2" >>  ${IMAGE_ROOTFS}/etc/sysctl.d/sysctl-coredump.conf
    mkdir -p ${IMAGE_ROOTFS}/data/coredump
}

ROOTFS_POSTPROCESS_COMMAND += "\
            ${@bb.utils.contains('DISTRO', 'qti-distro-ubuntu-fullstack-debug', 'do_enable_coredump; ', '', d)} \
"

################################################
##### do_makesystem: Generate system.img #######
################################################
# Alter system image size if varity is enabled.
do_makesystem[prefuncs]  += " ${@bb.utils.contains('DISTRO_FEATURES', 'dm-verity', 'adjust_system_size_for_verity', '', d)}"
do_makesystem[prefuncs]  += " ${@bb.utils.contains('DISTRO_FEATURES', 'boot_with_fs', 'do_mount_bootfs', '', d)}"
do_makesystem[postfuncs] += " ${@bb.utils.contains('DISTRO_FEATURES', 'dm-verity', 'make_verity_enabled_system_image', '', d)}"
do_makesystem[dirs]       = "${IMGDEPLOYDIR}"


do_makesystem() {
    cp ${MACHINE_FSCONFIG_SEARCH_PATH}/${BASEMACHINE}-fsconfig.conf ${WORKDIR}/rootfs-fsconfig.conf
    make_ext4fs -s -l ${SYSTEM_SIZE_EXT4} -C ${WORKDIR}/rootfs-fsconfig.conf -B ${IMGDEPLOYDIR}/${IMAGE_BASENAME}/system.map ${IMAGE_EXT4_SELINUX_OPTIONS} -a / -b 4096 ${IMGDEPLOYDIR}/${IMAGE_BASENAME}/${SYSTEMIMAGE_TARGET} ${IMAGE_ROOTFS}
}

################################################
######### boot_with_fs: functions site #########
################################################
#mount boot_a /boot
do_mount_bootfs() {
    if ! grep -q boot_a ${IMAGE_ROOTFS}/etc/fstab;then
        echo "/dev/disk/by-partlabel/boot_a       /boot           ext3    defaults        0       2" >> ${IMAGE_ROOTFS}/etc/fstab
    fi
}

# With boot_with_fs, make the bootfs.img
BOOTFS_TARGET ?= "${IMAGE_NAME}-bootfs.img"
BOOTIMAGE_DATETIME ?= "${IMAGE_NAME}-boot-${DATETIME}.img"
do_make_bootfs() {
    if [ -d "${WORKDIR}/boot" ];then
        rm -rf ${WORKDIR}/boot
    fi
    mkdir ${WORKDIR}/boot
    cp ${DEPLOY_DIR_IMAGE}/${BOOTIMAGE_TARGET} ${WORKDIR}/boot/${BOOTIMAGE_DATETIME}
    cp ${MACHINE_FSCONFIG_SEARCH_PATH}/${BASEMACHINE}-menu.cfg ${WORKDIR}/boot/menu.cfg
    echo "boot=${BOOTIMAGE_DATETIME}" >> ${WORKDIR}/boot/menu.cfg
    /sbin/mke2fs -b ${BOOTFS_BLOCK_SIZE} -t ${BOOTFS_TYPE} -d ${WORKDIR}/boot/ ${DEPLOY_DIR_IMAGE}/${BOOTFS_TARGET} ${BOOTFS_SIZE_EXT3}
}

#with boot_with_fs, make bootimg deb package
BOOTIMAGE_DEB ?= "${WORKDIR}/deploy-debs/bootimg_0.1_arm64"
do_bootimg_deb() {
    if [ ! -d "${WORKDIR}/deploy-debs" ];then
        mkdir ${WORKDIR}/deploy-debs
    fi
    mkdir ${BOOTIMAGE_DEB}
    cp -rf ${WORKDIR}/boot ${BOOTIMAGE_DEB}/
    mkdir ${BOOTIMAGE_DEB}/DEBIAN
    touch ${BOOTIMAGE_DEB}/DEBIAN/control
    chmod 0755 ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Package: bootimg" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Version: 0.1" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Section: kernel" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Priority: optional" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Architecture: arm64" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Maintainer: OE-Core Developers <openembedded-core@lists.openembedded.org>" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo "Description: bootimg version 0.1" >> ${BOOTIMAGE_DEB}/DEBIAN/control
    echo  >> ${BOOTIMAGE_DEB}/DEBIAN/control
    dpkg -b ${BOOTIMAGE_DEB} ${BOOTIMAGE_DEB}.deb
    cp ${BOOTIMAGE_DEB}.deb ${DEPLOY_DIR_DEB}/all
    rm -rf ${BOOTIMAGE_DEB}
}




################################################
########## dm_verity: functions site ###########
################################################
# With dm-verity, kernel cmdline has to be updated with correct hash value of
# system image. This means final boot image can be created only after system image.
# But many a times when only kernel need to be built waiting for full image is
# time consuming. To over come this make_veritybootimg task is added to build boot
# img with verity. Normal do_make_bootimg continue to build boot.img without verity.
python do_make_veritybootimg () {
    import subprocess

    xtra_parms=""
    if bb.utils.contains('DISTRO_FEATURES', 'nand-boot', True, False, d):
        xtra_parms = " --tags-addr" + " " + d.getVar('KERNEL_TAGS_OFFSET')

    verity_cmdline = ""
    if bb.utils.contains('DISTRO_FEATURES', 'dm-verity', True, False, d):
        verity_cmdline = get_verity_cmdline(d).strip()

    mkboot_bin_path = d.getVar('STAGING_BINDIR_NATIVE', True) + '/mkbootimg'
    zimg_path       = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + d.getVar('KERNEL_IMAGETYPE', True)
    cmdline         = "\"" + d.getVar('KERNEL_CMD_PARAMS', True) + " " + verity_cmdline + "\""
    pagesize        = d.getVar('PAGE_SIZE', True)
    base            = d.getVar('KERNEL_BASE', True)
    output          = d.getVar('DEPLOY_DIR_IMAGE', True) + "/" + d.getVar('BOOTIMAGE_TARGET', True)

    # cmd to make boot.img
    cmd =  mkboot_bin_path + " --kernel %s --cmdline %s --pagesize %s --base %s %s --ramdisk /dev/null --ramdisk_offset 0x0 --output %s" \
           % (zimg_path, cmdline, pagesize, base, xtra_parms, output )

    bb.debug(1, "do_make_veritybootimg cmd: %s" % (cmd))

    ret = subprocess.call(cmd, shell=True)
    if ret != 0:
        bb.error("Running: %s failed." % cmd)
}
do_make_veritybootimg[depends]  += "${PN}:do_makesystem"
do_make_veritybootimg[dirs]      = "${DEPLOY_DIR_IMAGE}"
do_make_veritybootimg[depends] += "virtual/kernel:do_deploy"



################################################
####### For sdk: do_populate_ubuntu_sdk ########
################################################
# add a task for populated rootfs as Ubuntu's SDK sysroot
do_populate_ubuntu_sdk() {
    if [ ! -s "${WORKDIR}/sdk_sysroot.tar.gz" ];then
        tar -zcf ${WORKDIR}/sdk_sysroot.tar.gz ${IMAGE_ROOTFS} ${IMGDEPLOYDIR}/${IMAGE_BASENAME}/system.map ${WORKDIR}/rootfs-fsconfig.conf
    fi
}
do_populate_ubuntu_sdk[depends] += "${PN}:do_rootfs"
addtask do_populate_ubuntu_sdk

################################################
################## do_rootfs ###################
################################################
def runtime_mapping_rename (varname, pkg, d):
    bb.warn("%s before: %s" % (varname, d.getVar(varname)))

    new_depends = {}
    deps = bb.utils.explode_dep_versions2(d.getVar(varname) or "")
    for depend, depversions in deps.items():
        new_depend = get_package_mapping(depend, pkg, d, depversions)
        if depend != new_depend:
            bb.warn("package name mapping done: %s -> %s" % (depend, new_depend))
        new_depends[new_depend] = deps[depend]

    d.setVar(varname, bb.utils.join_deps(new_depends, commasep=False))

    bb.warn("%s after: %s" % (varname, d.getVar(varname)))

def get_package_mapping (pkg, basepkg, d, depversions=None):
    import oe.packagedata
    bb.warn("***************************mapping package %s start ***********************************" % pkg)
    data = oe.packagedata.read_subpkgdata(pkg, d)
    key = "PKG:%s" % pkg
    if key in data:
        bb.warn("detail info : %s" % data)
        # Have to avoid undoing the write_extra_pkgs(global_variants...)
        if bb.data.inherits_class('allarch', d) and not d.getVar('MULTILIB_VARIANTS') \
            and data[key] == basepkg:
            bb.warn("****************************maping package %s done(nomodified)**************************************" % pkg)
            return pkg
        # Do map to rewritten package name
        bb.warn("*****************************maping package %s to %s done *******************************" % (pkg, data[key]))
        return data[key]

    return pkg

fakeroot python do_rootfs(){
    from oe.rootfs import create_rootfs
    from oe.manifest import create_manifest
    import logging

    logger = d.getVar('BB_TASK_LOGGER', False)
    if logger:
        logcatcher = bb.utils.LogCatcher()
        logger.addHandler(logcatcher)
    else:
        logcatcher = None

    # NOTE: if you add, remove or significantly refactor the stages of this
    # process then you should recalculate the weightings here. This is quite
    # easy to do - just change the MultiStageProgressReporter line temporarily
    # to pass debug=True as the last parameter and you'll get a printout of
    # the weightings as well as a map to the lines where next_stage() was
    # called. Of course this isn't critical, but it helps to keep the progress
    # reporting accurate.
    stage_weights = [1, 203, 354, 186, 65, 4228, 1, 353, 49, 330, 382, 23, 1]
    progress_reporter = bb.progress.MultiStageProgressReporter(d, stage_weights)
    progress_reporter.next_stage()

    # Handle package exclusions
    excl_pkgs = d.getVar("PACKAGE_EXCLUDE").split()
    inst_pkgs = d.getVar("PACKAGE_INSTALL").split()
    inst_attempt_pkgs = d.getVar("PACKAGE_INSTALL_ATTEMPTONLY").split()

    d.setVar('PACKAGE_INSTALL_ORIG', ' '.join(inst_pkgs))
    d.setVar('PACKAGE_INSTALL_ATTEMPTONLY', ' '.join(inst_attempt_pkgs))

    for pkg in excl_pkgs:
        if pkg in inst_pkgs:
            bb.warn("Package %s, set to be excluded, is in %s PACKAGE_INSTALL (%s).  It will be removed from the list." % (pkg, d.getVar('PN'), inst_pkgs))
            inst_pkgs.remove(pkg)

        if pkg in inst_attempt_pkgs:
            bb.warn("Package %s, set to be excluded, is in %s PACKAGE_INSTALL_ATTEMPTONLY (%s).  It will be removed from the list." % (pkg, d.getVar('PN'), inst_pkgs))
            inst_attempt_pkgs.remove(pkg)

    d.setVar("PACKAGE_INSTALL", ' '.join(inst_pkgs))
    d.setVar("PACKAGE_INSTALL_ATTEMPTONLY", ' '.join(inst_attempt_pkgs))

    # Ensure we handle package name remapping
    # We have to delay the runtime_mapping_rename until just before rootfs runs
    # otherwise, the multilib renaming could step in and squash any fixups that
    # may have occurred.
    pn = d.getVar('PN')
    runtime_mapping_rename("PACKAGE_INSTALL", pn, d)
    runtime_mapping_rename("PACKAGE_INSTALL_ATTEMPTONLY", pn, d)
    runtime_mapping_rename("BAD_RECOMMENDATIONS", pn, d)

    # Generate the initial manifest
    create_manifest(d)

    progress_reporter.next_stage()

    # generate rootfs
    d.setVarFlag('REPRODUCIBLE_TIMESTAMP_ROOTFS', 'export', '1')
    create_rootfs(d, progress_reporter=progress_reporter, logcatcher=logcatcher)

    progress_reporter.finish()
}

# all files needed to flash the device must be in DEPLOY_DIR_NAME/IMAGE_BASENAME
# so we need to copy files, which can't be directly installed into this path
# from actual recipes.

do_deploy_fixup[dirs] = "${IMGDEPLOYDIR}/${IMAGE_BASENAME}"
do_deploy_fixup () {
    # copy the bootloader ELF file
    for f in ${EXTRA_IMAGEDEPENDS}; do
        if [ "$f" = "edk2" ] || [ "$f" = "lib64-edk2" ]; then
            install -m 0644 ${DEPLOY_DIR_IMAGE}/abl.elf .
        elif [ "$f" = "lk" ]; then
            install -m 0644 ${DEPLOY_DIR_IMAGE}/*appsboot.mbn .
        fi
    done

    # copy vmlinux, zImage
    install -m 0644 ${DEPLOY_DIR_IMAGE}/vmlinux .
    install -m 0644 ${DEPLOY_DIR_IMAGE}/${KERNEL_IMAGETYPE} .

    # Copy nHLOS bins
    if [ -f ${DEPLOY_DIR_IMAGE}/NHLOS_IMAGES.tar ]; then
       tar -xvf ${DEPLOY_DIR_IMAGE}/NHLOS_IMAGES.tar -C .
    fi

    # Copy ipa_fws.elf
    if [ -f ${DEPLOY_DIR_IMAGE}/ipa-fws/ipa_fws.elf ]; then
       install -m 0644 ${DEPLOY_DIR_IMAGE}/ipa-fws/ipa_fws.elf .
    fi

}
addtask do_deploy_fixup after do_image before do_image_complete

do_check_packages[depends]     += "${PN}:do_rootfs"
do_image[depends]              += "${PN}:do_image_qa"
do_makesystem[depends]         += "${PN}:do_image"
do_image_complete[depends]     += "${PN}:do_makesystem"
