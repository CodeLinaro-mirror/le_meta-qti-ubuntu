DESCRIPTION = "Gives a fake root environment which can support chroot"
HOMEPAGE = "https://salsa.debian.org"
SECTION = "base"
LICENSE = "LGPL-2.1"

inherit autotools pkgconfig
BBCLASSEXTEND = "native"
S="${WORKDIR}/git"


#SRC_URI ="https://salsa.debian.org/debian/fakechroot/-/archive/debian/2.20.1+ds-15/fakechroot-debian-2.20.1+ds-15.tar"

PREMIRRORS = ""
MIRRORS = ""
SRC_URI =" git://salsa.debian.org/debian/fakechroot.git;protocol=https "
SRCREV = "798a8198ba2dce6198cb812b75f654f91736a08a"
SRC_URI[md5sum] = "d20039b50c5552a376a911bd0684b18f"

SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0001-New-statx-function.patch;name=patch1"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0002-src-lckpwdf.c-create-an-empty-etc-.pwd.lock.patch;name=patch2"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0003-check-return-value-of-dladdr.patch;name=patch3"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0004-tmpnam.c-fix-heap-overflow.patch;name=patch4"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0005-declare-missing-bufs-remove-ver-from-lstat.patch;name=patch5"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0006-fix-glibc-2.33-compatibility.patch;name=patch6"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0007-wrap-fstatat-and-fstatat64.patch;name=patch7"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0008-Wrap-all-functions-accessing-etc-passwd-etc-group-an.patch;name=patch8"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0009-add-test-t-rm.t-and-amend-test-t-touch.t-with-no-der.patch;name=patch9"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0010-support-glibc-2.34-by-wrapping-__-f-l-stat-at-64_tim.patch;name=patch10"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0011-also-investigate-.interp-section-for-architectures-t.patch;name=patch11"
SRC_URI += " https://salsa.debian.org/debian/fakechroot/-/raw/master/debian/patches/0012-test-touch.inc.sh-use-testtree-variable.patch;name=patch12"


SRC_URI[patch1.md5sum]  = "b2eb1aa5cb8aaf9a1884708337a04855"
SRC_URI[patch2.md5sum]  = "95903a6c875883a8c3b37b4cbe9001d2"
SRC_URI[patch3.md5sum]  = "55ea4e62415e82308e6f3a11d752943c"
SRC_URI[patch4.md5sum]  = "e78e06f9d0a7a20f3999b97f8cc5c162"
SRC_URI[patch5.md5sum]  = "ed461338ad55ea00c6fb80e8f0f6426f"
SRC_URI[patch6.md5sum]  = "4a5a599c18f73bad5c4ae97132c5fd7f"
SRC_URI[patch7.md5sum]  = "3977f5a80ccd3fcf2bfc720ea562a1bf"
SRC_URI[patch8.md5sum]  = "d427536685ab288a87437bf8021617b4"
SRC_URI[patch9.md5sum]  = "443d645e8b72a906eae2861926aadb3d"
SRC_URI[patch10.md5sum] = "67a79565b294440459e3d06202cf6711"
SRC_URI[patch11.md5sum] = "71f9b8d566ce18af5e2128e0adde1a83"
SRC_URI[patch12.md5sum] = "573b450f5bf67721966665d9252839da"

RDEPENDS:fakechroot = "perl"

do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
#do_install:append() {
#        install -d ${D}${includedir}/fakeroot
#        install -m 644 *.h ${D}${includedir}/fakeroot
#        install -d ${D}${libdir}/libfakeroot/
#        oe_libinstall -so libfakeroot ${D}${libdir}/libfakeroot/
#}

python __anonymous(){
    d.setVar('PERMIRROR'," ")
    d.setVar('SOURCE_MIRROR_URL'," ")
}

