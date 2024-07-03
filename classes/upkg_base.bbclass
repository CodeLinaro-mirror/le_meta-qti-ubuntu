#Copyright (c) 2022 Qualcomm Innovation Center, Inc. All rights reserved.
#SPDX-License-Identifier: BSD-3-Clause-Clear
#
# Base ubuntu package setting
#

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
#DEPENDS:remove = "${BASEDEPENDS}"
PV = "0"
PR = "0"

INSANE_SKIP:${UPN} += "already-stripped"
INSANE_SKIP:${UPN} += "staticdev"
INSANE_SKIP:${UPN} += "installed-vs-shipped"
INSANE_SKIP:${UPN} += "dev-so"

INSANE_SKIP:${PN} += "already-stripped"
INSANE_SKIP:${PN} += "staticdev"
INSANE_SKIP:${PN} += "installed-vs-shipped"
INSANE_SKIP:${PN} += "dev-so"

# PACKAGE CONFIG
UBUNTU_TARGET_ARCH = "aarch64-linux-gnu"
PROVIDES:prepend = "${UPN} "
PACKAGE_BEFORE_PN ?= ""
PACKAGES = "${UPN}-src ${UPN}-staticdev ${UPN}-dev ${UPN}-doc ${UPN}-locale ${PACKAGE_BEFORE_PN} ${UPN}"
PACKAGES_DYNAMIC = "^${UPN}-locale-.*"
FILES = ""

FILES_SOLIBSDEV ?= "${base_libdir}/lib*${SOLIBSDEV} ${libdir}/lib*${SOLIBSDEV}"
FILE_UBUNTU_SOLIBSDEV ?= "${base_libdir}/${UBUNTU_TARGET_ARCH}/lib*${SOLIBSDEV} ${libdir}/${UBUNTU_TARGET_ARCH}/lib*${SOLIBSDEV}"

FILES:${UPN} ="${FILES_SOLIBSDEV} ${FILE_UBUNTU_SOLIBSDEV} ${bindir}/* ${sbindir}/* ${libexecdir}/* \
            ${libdir}/lib*${SOLIBS} ${libdir}/${UBUNTU_TARGET_ARCH}/lib*${SOLIBS} \
            ${sysconfdir} ${sharedstatedir} ${localstatedir} \
            ${base_bindir}/* ${base_sbindir}/* \
            ${base_libdir}/*${SOLIBS} ${base_libdir}/${UBUNTU_TARGET_ARCH}/*${SOLIBS} \
            ${base_prefix}/lib/udev ${prefix}/lib/udev \
            ${base_libdir}/udev ${libdir}/udev \
            ${base_libdir}/${UBUNTU_TARGET_ARCH}/udev ${libdir}/${UBUNTU_TARGET_ARCH}/udev \
            ${datadir}/${BPN} ${libdir}/${BPN}/* ${libdir}/${UBUNTU_TARGET_ARCH}/${BPN}/* \
            ${datadir}/pixmaps ${datadir}/applications \
            ${datadir}/idl ${datadir}/omf ${datadir}/sounds \
            ${libdir}/bonobo/servers"

FILES:${UPN}-dev = "${includedir} \
                ${libdir}/*.la ${libdir}/${UBUNTU_TARGET_ARCH}/*.la \
                ${libdir}/*.o ${libdir}/pkgconfig \
                ${libdir}/${UBUNTU_TARGET_ARCH}/*.o ${libdir}/${UBUNTU_TARGET_ARCH}/pkgconfig \
                ${datadir}/pkgconfig ${datadir}/aclocal \
                ${base_libdir}/*.o ${base_libdir}/${UBUNTU_TARGET_ARCH}/*.o\
                ${libdir}/${BPN}/*.la ${base_libdir}/*.la \
                ${libdir}/${UBUNTU_TARGET_ARCH}/${BPN}/*.la ${base_libdir}/${UBUNTU_TARGET_ARCH}/*.la \
                ${libdir}/cmake ${datadir}/cmake \
                ${libdir}/${UBUNTU_TARGET_ARCH}/cmake"


# FILES:${UPN} = "${bindir}/* ${sbindir} ${sbindir}/* ${libexecdir}/* ${libdir}/lib*${SOLIBS} \
#             ${sysconfdir} ${sharedstatedir} ${localstatedir} \
#             ${base_bindir}/* ${base_sbindir}/* \
#             ${base_libdir}/*${SOLIBS} \
#             ${base_prefix}/lib/udev ${prefix}/lib/udev \
#             ${base_libdir}/udev ${libdir}/udev \
#             ${datadir}/
#             ${libdir}/bonobo/servers ${libdir}/*.${SOLIBS} \
#             ${libdir}/${UBUNTU_TARGET_ARCH} \
#             ${libdir}/${UBUNTU_TARGET_ARCH}\* \
#             ${exec_prefix}/${UBUNTU_TARGET_ARCH} \
#             ${base_libdir}/${UBUNTU_TARGET_ARCH}/*.so* \
#             ${includedir}/* ${FILES_SOLIBSDEV} ${libdir}/*.la \
#             ${libdir}/*.o ${libdir}/pkgconfig ${datadir}/pkgconfig \
#             ${datadir}/aclocal ${base_libdir}/*.o \
#             ${libdir}/${BPN}/*.la ${base_libdir}/*.la \
#             ${libdir}/cmake ${datadir}/cmake ${libdir}/* \
#             ${libdir}/${UBUNTU_TARGET_ARCH}/*.so* /usr/${UBUNTU_TARGET_ARCH}/lib/* \
#             ${base_libdir}/systemd/* \
#             "
# FILES:${UPN}-dev = "
#             ${includedir}/* ${FILES_SOLIBSDEV} ${libdir}/*.la \
#             ${libdir}/pkgconfig ${datadir}/pkgconfig \
#             ${datadir}/aclocal ${base_libdir}/*.o \
#             ${libdir}/${BPN}/*.la ${base_libdir}/*.la \
#             ${libdir}/cmake ${datadir}/cmake ${libdir}/* \
#            "

FILES:${UPN}-doc = "${docdir} ${datadir}  ${mandir} ${infodir} ${datadir}/gtk-doc \
            ${datadir}/gnome/help"
SECTION:${UPN}-doc = "doc"

ALLOW_EMPTY:${UPN}-dev = "1"



# TASK CONFIG
do_unpack[dirs] = "${DEBOUT}"
do_configure[noexec] = "1"
do_compile[noexec] = "1"
do_prepare_recipe_sysroot[noexec] = "1"
do_populate_lic[noexec] = "1"
#do_package_qa[noexec] = "1"

python do_unpack(){
    src_uri = (d.getVar('SRC_URI') or "").split()
    if len(src_uri) == 0:
        return

    try:
        fetcher = bb.fetch2.Fetch(src_uri, d)
        fetcher.unpack(d.getVar('DEBOUT'))
    except bb.fetch2.BBFetchException as e:
        bb.fatal(str(e))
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

python do_print_packagedata(){
    import oe.packagedata
    pkglist = str()
    pkg = d.getVar("UPN")
    bb.warn(str(pkg))
    sdata = oe.packagedata.read_subpkgdata(pkg, d)
    bb.warn(str(sdata))
}
addtask print_packagedata