
UBUNTU_PACKAGE_LIST = "libfakechroot fakechroot"
LICENSE_libfakechroot = "LGPL-2.1+ & GPL-2.0+ & BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fakechroot/libfakechroot_2.20.1+ds-2_arm64.deb;name=libfakechroot'
SRC_URI[libfakechroot.md5sum] = "35891cba91ed51a336c1bb7dec81f5ca"

LICENSE_fakechroot = "LGPL-2.1+ & GPL-2.0+ & BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fakechroot/fakechroot_2.20.1+ds-2_all.deb;name=fakechroot'
SRC_URI[fakechroot.md5sum] = "9abdfe990d0de4d67dfd816a494342f2"

PKG:${UPN} = "libfakechroot"
