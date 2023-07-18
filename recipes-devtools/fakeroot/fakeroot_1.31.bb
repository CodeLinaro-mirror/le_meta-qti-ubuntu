DESCRIPTION = "Gives a fake root environment"
HOMEPAGE = "http://fakeroot.alioth.debian.org"
SECTION = "base"
LICENSE = "GPLv3 & (Artistic-1.0 | GPL-1.0+ )"
PR = "r2"

SRC_URI = "\
http://archive.ubuntu.com/ubuntu/pool/main/f/fakeroot/fakeroot_1.31-1.1.debian.tar.xz \
"

DEPENDS = "libcap"

inherit autotools
BBCLASSEXTEND = "native"

INSANE_SKIP:${PN}-dev += "dev-elf"

do_configure:prepend() {
    mkdir -p ${S}/build-aux
}

do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
#do_install:append() {
#        install -d ${D}${includedir}/fakeroot
#        install -m 644 *.h ${D}${includedir}/fakeroot
#        install -d ${D}${libdir}/libfakeroot/
#        oe_libinstall -so libfakeroot ${D}${libdir}/libfakeroot/
#}

# fakeroot needs getopt which is provided by the util-linux package
RDEPENDS:${PN} = "util-linux"

SRC_URI[md5sum] = "8df31f25e49f4b443e0d9b93e8d4734d"


