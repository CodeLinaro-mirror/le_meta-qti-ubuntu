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

python do_fetch(){
    import re
    import requests
    from requests.adapters import HTTPAdapter
    from requests.packages.urllib3.util.retry import Retry

    def fetch_html(url, retries=5, delay=10):
        session = requests.Session()
        retry_strategy = Retry(
            total=retries,
            backoff_factor=delay,
            status_forcelist=[429, 500, 502, 503, 504],
            method_whitelist=["HEAD", "GET", "OPTIONS"]
        )
        adapter = HTTPAdapter(max_retries=retry_strategy)
        session.mount("http://", adapter)
        session.mount("https://", adapter)

        try:
            response = session.get(url, timeout=(10,30))
            response.raise_for_status()
            return response.text
        except requests.exceptions.SSLError as e:
            bb.warn("SSL error: " + repr(e))
            return None
        except requests.exceptions.RequestException as e:
            bb.warn("Request failed: " + repr(e))
            return None

    def extract_package_info(uri):
        package_names = [match.group(1) for match in re.finditer(r'name=([^"]*)', uri)]
        return package_names

    def get_package_urls(version, package_names):
        return ["https://packages.ubuntu.com/%s/arm64/%s/download" % (version, name) for name in package_names]

    def parse_html_for_links(html):
        fulldeb_names = [match.group(1) for match in re.finditer(r'<kbd>(.*)</kbd>', html)]
        pool_address = [match.group(1) for match in re.finditer('<tt>(.*)</tt>', html)]
        deb_urls = ["http://ports.ubuntu.com/ubuntu-ports/%s%s;name=%s" % (pool_address[0], fulldeb_names[0], package_names[0])]
        deb_security_urls = [match.group(1) for match in re.finditer(r'<ul><li><a href="([^"]+)">security\.ubuntu\.com/ubuntu</a></li></ul>', html)]
        return fulldeb_names, pool_address, deb_security_urls, deb_urls

    def log_package_update(uri, package_names, deb_security_urls, deb_urls, pool_address, fulldeb_names):
        log_messages = []
        recipe_path = (d.getVar('FILE') or "").replace('.bb', '.inc').split()

        if deb_security_urls and pool_address and package_names:
            log_messages.append("******Notice: Below debian package is out of date! *******")
            log_messages.append("Please help to replace debian package SRC_URI with below information to fix the issue!")
            log_messages.append("Package: %s " % package_names)
            log_messages.append("Recipe path: %s " % recipes_path)
            log_messages.append("Old version: %s !!!" % uri)
            log_messages.append("Latest version: SRC_URI += \"%s\"" % (deb_security_urls[0]))
            log_messages.append("Latest checksum: SRC_URI[%s.md5sum] = \"%s\"" % (package_names[0], pool_address[2]))
        elif deb_urls and pool_address and fulldeb_names and package_names:
            log_messages.append("******Notice: Below debian package is out of date! *******")
            log_messages.append("Please help to replace debian package SRC_URI with below information to fix the issue!")
            log_messages.append("Package: %s " % package_names)
            log_messages.append("Recipe path: %s " % recipe_path)
            log_messages.append("Old version: %s !!!" % uri)
            log_messages.append("Latest version: %s " % (deb_urls[0]))
            log_messages.append("Latest checksum: SRC_URI[%s.md5sum] = \"%s\"" % (package_names[0], pool_address[1]))
        else:
            log_messages.append("Failed to find necessary package information in the website.")
            log_messages.append("pool_address: %s" % pool_address)
            log_messages.append("fulldeb_names: %s" % fulldeb_names)
            log_messages.append("package_names: %s" % package_names)

        # Print all log messages at once
        bb.warn("\n".join(log_messages))

    src_uri = (d.getVar('SRC_URI') or "").split()
    if not src_uri:
        return

    try:
        fetcher = bb.fetch2.Fetch(src_uri, d)
        fetcher.download()
    except bb.fetch2.BBFetchException as e:
        for uri in src_uri:
            # Get ubuntu version
            ubuntu_version = d.getVar("UBUNTU_VERSION")
            # Get package names from uri
            package_names = extract_package_info(uri)

            if not package_names:
                bb.warn("No package name found in URI: %s" % uri)
                continue

            # Get debian package downloads web link
            package_web_url = get_package_urls(ubuntu_version, package_names)
            if not package_web_url:
                bb.warn("Please help check web url !")
                bb.warn("Failed to get package_web_url: %s" % package_web_url)
                continue

            # Get context from downloads web
            html = fetch_html(package_web_url[0])
            if not html:
                bb.warn("Please help check servers status !")
                bb.warn("Failed to fetch HTML content from %s" % package_web_url)
                continue

            # Get fulldeb_names pool_address deb_security_urls deb_urls from html
            fulldeb_names, pool_address, deb_security_urls, deb_urls = parse_html_for_links(html)

            # Compare deb_url with original src_uri
            if (deb_security_urls and deb_security_urls[0] == uri) or (deb_urls and deb_urls[0] == uri):
                bb.note("SRC_URI indentical with deb_urls !")
                continue

            # Print package update information
            log_package_update(uri, package_names, deb_security_urls, deb_urls, pool_address, fulldeb_names)

        bb.fatal("Bitbake Fetcher Error: " + repr(e))
}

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