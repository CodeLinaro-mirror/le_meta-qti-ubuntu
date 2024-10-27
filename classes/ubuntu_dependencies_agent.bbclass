#Copyright (c) 2022 Qualcomm Innovation Center, Inc. All rights reserved.
#SPDX-License-Identifier: BSD-3-Clause-Clear
#
# Base ubuntu package setting
#

inherit ubuntu_apt_get

# ANONYMOUS FUNCTION
python __anonymous (){
    d.setVar("DEBOUT", d.getVar('WORKDIR') + "/deb_out")
    usuffix = "-ubuntu"
    PNBK = d.getVar("PN")
    if PNBK.find(usuffix)  > 0:
        d.setVar("UPN", PNBK[:PNBK.find(usuffix)])
    else:
        bb.error ("%s: Wrong ubuntu recipe name." % UPN)
}

# RECIPE CONFIG
SYSROOT_DIRS += "${exec_prefix}/${UBUNTU_TARGET_ARCH}"
DEPENDS:remove = "${BASEDEPENDS}"
PV = "0"
PR = "0"


# PACKAGE CONFIG
UBUNTU_TARGET_ARCH = "aarch64-linux-gnu"
PROVIDES:prepend = "${UPN} "
PACKAGE_BEFORE_PN ?= ""
PACKAGES = "${UPN}-src ${UPN}-staticdev ${UPN}-dev ${UPN}-doc ${UPN}-locale ${PACKAGE_BEFORE_PN} ${UPN}"
PACKAGES_DYNAMIC = "^${UPN}-locale-.*"
FILES = ""

FILES_SOLIBSDEV ?= "${base_libdir}/lib*${SOLIBSDEV} ${libdir}/lib*${SOLIBSDEV}"
FILES:${UPN} = "${bindir}/* ${sbindir}/* ${libexecdir}/* ${libdir}/lib*${SOLIBS} \
            ${sysconfdir} ${sharedstatedir} ${localstatedir} \
            ${base_bindir}/* ${base_sbindir}/* \
            ${base_libdir}/*${SOLIBS} \
            ${base_prefix}/lib/udev ${prefix}/lib/udev \
            ${base_libdir}/udev ${libdir}/udev \
            ${datadir}/${BPN} ${libdir}/${BPN}/* \
            ${datadir}/pixmaps ${datadir}/applications \
            ${datadir}/idl ${datadir}/omf ${datadir}/sounds \
            ${libdir}/bonobo/servers ${libdir}/*.so* \
            ${libdir}/${UBUNTU_TARGET_ARCH}/* \
            ${exec_prefix}/${UBUNTU_TARGET_ARCH} \
            ${base_libdir}/${UBUNTU_TARGET_ARCH}/*.so* \
            ${includedir} ${FILES_SOLIBSDEV} ${libdir}/*.la \
            ${libdir}/*.o ${libdir}/pkgconfig ${datadir}/pkgconfig \
            ${datadir}/aclocal ${base_libdir}/*.o \
            ${libdir}/${BPN}/*.la ${base_libdir}/*.la \
            ${libdir}/cmake ${datadir}/cmake ${libdir}/* \
            ${libdir}/*.a ${base_libdir}/*.a ${libdir}/${BPN}/*.a \
            ${libdir}/${UBUNTU_TARGET_ARCH}/*.a ${base_libdir}/${UBUNTU_TARGET_ARCH}/*.a \
            ${libdir}/${UBUNTU_TARGET_ARCH}/*.so* /usr/* /lib/*"

FILES:${UPN}-doc = "${docdir} ${mandir} ${infodir} ${datadir}/gtk-doc \
            ${datadir}/gnome/help"
SECTION:${UPN}-doc = "doc"

ALLOW_EMPTY:${UPN}-dev = "1"


# TASK CONFIG


do_fetch[depends] += "ubuntu-base:do_ubuntu_install"
do_unpack[noexec] = "1"
do_configure[noexec] = "1"
do_compile[noexec] = "1"
do_prepare_recipe_sysroot[noexec] = "1"
do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
do_fetch[lockfiles] = "${APT_UPDATE_LOCKFILE}"


do_fetch() {
    apt_get_update_once
    # Download and extract the package using the custom function
    
    if [ ! -z "${QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD}" ]; then
        download_and_extract "${QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD}" "${DEBOUT}"
    else
        bbnote "QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD is not set, skipping apt download and extraction."
    fi

    register_install_packages "${QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL}"
}


do_install() {
    cp -r ${DEBOUT}/* ${D}/
    if [ -d ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include ];then
        #rm -rf ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include
        install -d ${D}${includedir}
        cp -r ${DEBOUT}${exec_prefix}/${UBUN_TARGET_SYS}/include/* ${D}${includedir}
    fi
    if [ -d ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/lib ];then
        #rm -rf ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/lib
        install -d ${D}${libdir}
        #cp -r ${DEBOUT}${exec_prefix}/${UBUN_TARGET_SYS}/lib/* ${D}${libdir}
    fi
}

python do_fix_symlink(){
    ## Trick: change absolute path to relative path for all symlinks ##
    search_path = d.getVar('DEBOUT')
    for root,dirs,files in os.walk(search_path):
        for file in files:
            file_path = os.path.join(root, file)

            if not os.path.islink(file_path) or \
               not os.readlink(file_path).startswith(os.sep):
                continue

            # set to relative position
            src_abs_path = file_path
            abs_symlink = os.readlink(src_abs_path)
            dst_abs_path = os.path.join(search_path, abs_symlink.lstrip(os.sep))
            rel_symlink = os.path.relpath(dst_abs_path, os.path.dirname(src_abs_path))

            #bb.warn("create new symlink for file: " + src_abs_path + " -> " + rel_symlink)
            os.remove(src_abs_path)
            os.symlink(rel_symlink, src_abs_path)

        for dir in dirs:
            file_path = os.path.join(root, dir)

            if not os.path.islink(file_path) or \
               not os.readlink(file_path).startswith(os.sep):
                continue

            # set to relative position
            src_abs_path = file_path
            abs_symlink = os.readlink(src_abs_path)
            dst_abs_path = os.path.join(search_path, abs_symlink.lstrip(os.sep))
            rel_symlink = os.path.relpath(dst_abs_path, os.path.dirname(src_abs_path))

            os.remove(src_abs_path)
            os.symlink(rel_symlink, src_abs_path)
}
addtask fix_symlink after do_compile before do_install

INSANE_SKIP:${PN} += "already-stripped"
