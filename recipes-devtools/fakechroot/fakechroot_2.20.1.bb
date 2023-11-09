DESCRIPTION = "Gives a fake root environment which can support chroot"
HOMEPAGE = "https://salsa.debian.org"
SECTION = "base"
LICENSE = "LGPL-2.1"

inherit autotools pkgconfig
BBCLASSEXTEND = "native"
S="${WORKDIR}/git"


#SRC_URI ="https://salsa.debian.org/debian/fakechroot/-/archive/debian/2.20.1+ds-15/fakechroot-debian-2.20.1+ds-15.tar"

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


SRC_URI[patch1.md5sum]  = "099ecf8c7516748d44951b10d09eddaa"
SRC_URI[patch2.md5sum]  = "3aebd514b703bfb1048a80ae9c417f63"
SRC_URI[patch3.md5sum]  = "b10f7baa60aa63b08494fad48587245f"
SRC_URI[patch4.md5sum]  = "dea607f95cbfa1bcd337c68d479e5fc2"
SRC_URI[patch5.md5sum]  = "34eca2f8543536fd62559c2fc62c272d"
SRC_URI[patch6.md5sum]  = "12bc47fab8010e839c0ec0eba4ba5ccc"
SRC_URI[patch7.md5sum]  = "3c973f863256b46fc63f6258f34cb6b1"
SRC_URI[patch8.md5sum]  = "f169d0bf556a09a3093e851f8c98b353"
SRC_URI[patch9.md5sum]  = "cad09ef1fb61f17dbfc1c9ce372b2048"
SRC_URI[patch10.md5sum] = "00642e3f156421f43957d09ec526e394"
SRC_URI[patch11.md5sum] = "bb4cd22a6bef54ad54d4e9a22202a706"
SRC_URI[patch12.md5sum] = "34c6c5eb433274853d186978cdfdaea9"

RDEPENDS:fakechroot = "perl"

do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
#do_install:append() {
#        install -d ${D}${includedir}/fakeroot
#        install -m 644 *.h ${D}${includedir}/fakeroot
#        install -d ${D}${libdir}/libfakeroot/
#        oe_libinstall -so libfakeroot ${D}${libdir}/libfakeroot/
#}


