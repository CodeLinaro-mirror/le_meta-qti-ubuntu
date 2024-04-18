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


SRC_URI[patch1.md5sum]  = "71d06a00891a49136e6e0137c37f1281"
SRC_URI[patch2.md5sum]  = "9b928fb6ffdd004e0e217ac97619d863"
SRC_URI[patch3.md5sum]  = "2a52cc82e838a664eb9838b192d83104"
SRC_URI[patch4.md5sum]  = "e830f2f1037676e5a79fffad007d7c04"
SRC_URI[patch5.md5sum]  = "3fa6901e95ff9f1eddcffd24e1a3d1d7"
SRC_URI[patch6.md5sum]  = "c8ba8f98bae64f3606c5e477ec55acf5"
SRC_URI[patch7.md5sum]  = "a1e973edbdab8b8112c909dcc3621925"
SRC_URI[patch8.md5sum]  = "df2e2fdc26aae44a7c88d1b7d21fb743"
SRC_URI[patch9.md5sum]  = "0356f9a96caa45303f0623782e80da9b"
SRC_URI[patch10.md5sum] = "14b5ef907821a169f456d127a59d25e0"
SRC_URI[patch11.md5sum] = "e9494a8cfa663ef2d41d998fdf803789"
SRC_URI[patch12.md5sum] = "efcc575c0f9c7604785f537dd6db072e"

RDEPENDS:fakechroot = "perl"

do_populate_lic[noexec] = "1"
do_package_qa[noexec] = "1"
#do_install:append() {
#        install -d ${D}${includedir}/fakeroot
#        install -m 644 *.h ${D}${includedir}/fakeroot
#        install -d ${D}${libdir}/libfakeroot/
#        oe_libinstall -so libfakeroot ${D}${libdir}/libfakeroot/
#}


