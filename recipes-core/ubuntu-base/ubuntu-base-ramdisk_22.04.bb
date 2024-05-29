#License applicable to the recipe file only,  not to the packages installed by this recipe.
LICENSE = "BSD-3-clause-clear"

include ubuntu-base-ramdisk_22.04.inc

SRC_URI += "http://cdimage.ubuntu.com/ubuntu-base/releases/22.04/release/${UBUNTU_BASE_TAR}"
SRC_URI[sha256sum] = "4180f82e41fc42d24fa6cf43f7ea592b63833520e43687b3012cbc60550d579c"

INSANE_SKIP:${PN} += "already-stripped"
INSANE_SKIP:${PN} += "installed-vs-shipped"
DEPENDS += "fakechroot fakeroot ubuntu-base"

PACKAGE_NO_LOCALE = "1"
PACKAGES = "${PN}"

TMP_WKDIR = "${WORKDIR}/ubuntu_base_tmp"

do_unpack[noexec] = "1"
do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
do_ubuntu_install[dirs] += "${TMP_WKDIR}"
do_ubuntu_install[postfuncs] = "fix_symlink ubuntu_post_install"
do_ubuntu_install[network] = "1"

## In chroot environment, when creates a link pointing to a absolute path, the chroot
## directory is prepended to it.
## task do_install will get in chroot env and create symlink with abs path, thus, need
## to fix thoes symlink so that they will point to the correct path.
python fix_symlink() {
    work_dir = d.getVar("TMP_WKDIR").rstrip('/')

    if not work_dir :
        bb.fatal("TMP_WKDIR is null")
    for root, dirs, files in os.walk(work_dir) :
        # fix symlinks pointing to file
        for file_name in files :
            file = os.path.join(root, file_name)
            if not os.path.islink(file) :
                continue
            old_link = os.readlink(file)
            if not old_link.startswith(work_dir) :
                continue
            new_link = old_link.replace(work_dir, '')
            os.remove(file)
            os.symlink(new_link, file)

        # fix symlinks pointing to directory
        for dir_name in dirs :
            file = os.path.join(root, dir_name)
            if not os.path.islink(file) :
                continue
            old_link = os.readlink(file)
            if not old_link.startswith(work_dir) :
                continue
            new_link = old_link.replace(work_dir, '')
            os.remove(file)
            os.symlink(new_link, file)
}

ubuntu_post_install() {
	pushd ${TMP_WKDIR}
	fakeroot touch ./${UBUNTU_BASE_RAMDISK_TAR}
	#chmod 777 ./etc/ssh/ssh_import_id
	fakeroot tar -cpzf ${UBUNTU_BASE_RAMDISK_TAR} --exclude=./${UBUNTU_BASE_RAMDISK_TAR} --one-file-system ./
	popd
	mkdir -p ${EXTERNAL_TOOLCHAIN}/ubuntu-base.done
	cp ${TMP_WKDIR}/${UBUNTU_BASE_RAMDISK_TAR} ${EXTERNAL_TOOLCHAIN}/ubuntu-base.done/
}

apt_update() {
	echo "QTI_TARGET_SOURCELIST: ${QTI_TARGET_SOURCELIST}"
	cp ${TMP_WKDIR}/etc/apt/sources.list ${TMP_WKDIR}/etc/apt/sources.list_backup
	# If QTI_TARGET_SOURCELIST is set, we prefer to use it as sourcelist
	if [ -n "${QTI_TARGET_SOURCELIST}" ]; then
		echo "use QTI_TARGET_SOURCELIST as sourcelist"
	        sed -i "3,$ d" ${TMP_WKDIR}/etc/apt/sources.list
		sed -i "2a${QTI_TARGET_SOURCELIST}" ${TMP_WKDIR}/etc/apt/sources.list
		set +e
		fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "apt-get update"
		exitcode=$?
		if [ "$exitcode" != "0" ]; then
			echo "QTI_TARGET_SOURCELIST is invalid"
			rm -rf ${TMP_WKDIR}/etc/apt/sources.list
			mv ${TMP_WKDIR}/etc/apt/sources.list_backup ${TMP_WKDIR}/etc/apt/sources.list
			fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "apt-get update"
		fi
		set -e
	else
		echo "QTI_TARGET_SOURCELIST not set"
		fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "apt-get update"
	fi
}

do_ubuntu_install() {
	rm -rf ${TMP_WKDIR}/*
	cp ${DL_DIR}/${UBUNTU_BASE_TAR} ${DL_DIR}/${UBUNTU_BASE_RAMDISK_TAR}
	fakeroot tar xz --no-same-owner -f ${DL_DIR}/${UBUNTU_BASE_TAR} -C ${TMP_WKDIR}
    cp  ${RECIPE_SYSROOT}/usr/lib/fakechroot/libfakechroot.so ${TMP_WKDIR}/usr/lib/libfakechroot.so
    #cp  ${RECIPE_SYSROOT}/usr/lib/libfakeroot-0.so ${TMP_WKDIR}/usr/lib/libfakeroot-sysv.so
    cp  ${RECIPE_SYSROOT}/usr/lib/libfakeroot/* ${TMP_WKDIR}/usr/lib/
    #cp  ${RECIPE_SYSROOT}/etc/ld.so.conf.d/fakeroot-aarch64-linux-gnu.conf ${TMP_WKDIR}/etc/ld.so.conf.d/

	chmod 777 -R ${TMP_WKDIR}/var/cache/apt/archives/partial
	chmod 777 -R ${TMP_WKDIR}/var/lib/dpkg/

	sed -i '1i /usr/lib' ${TMP_WKDIR}/etc/ld.so.conf.d/aarch64-linux-gnu.conf
	echo '/lib/systemd'>> ${TMP_WKDIR}/etc/ld.so.conf.d/aarch64-linux-gnu.conf
	fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "cd /var; rm run; ln -s ../run run"
	apt_update
	#set hostname and hosts
	echo '${MACHINE}' > ${TMP_WKDIR}/etc/hostname
	echo '127.0.0.1 localhost' > ${TMP_WKDIR}/etc/hosts
	echo '127.0.1.1 ${MACHINE}' >> ${TMP_WKDIR}/etc/hosts

	fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "export DEBIAN_FRONTEND=noninteractive; apt-get install ${UBUN_BASIC_PACKAGES} -y --no-install-recommends --no-install-suggests"

	#Erase downloaded archive files
	fakechroot fakeroot  chroot ${TMP_WKDIR} /bin/bash -c "apt-get clean"

	rm -rf ${TMP_WKDIR}/sbin/init
	ln -sf ../lib/systemd/systemd ${TMP_WKDIR}/sbin/init
	# Create socket directory for logd.service
	touch ${TMP_WKDIR}/usr/lib/tmpfiles.d/platform.conf
	echo 'd /dev/socket 0777 - - - -' >> ${TMP_WKDIR}/usr/lib/tmpfiles.d/platform.conf

	
    #fix pre_postinsts
	bbwarn "pre_postinst movement"
    mkdir -p ${TMP_WKDIR}/var/lib/dpkg/info/postinst
    mv ${TMP_WKDIR}/var/lib/dpkg/info/*.postinst ${TMP_WKDIR}/var/lib/dpkg/info/postinst
    mkdir -p ${TMP_WKDIR}/var/lib/dpkg/info/preinst
    mv ${TMP_WKDIR}/var/lib/dpkg/info/*.preinst ${TMP_WKDIR}/var/lib/dpkg/info/preinst


}

do_install() {
	install -d ${D}${datadir}
	cp ${EXTERNAL_TOOLCHAIN}/ubuntu-base.done/${UBUNTU_BASE_RAMDISK_TAR} ${D}${datadir}
}

addtask do_ubuntu_install after do_compile before do_install 
