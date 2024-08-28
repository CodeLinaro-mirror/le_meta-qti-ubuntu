UBUNTU_PACKAGE_LIST = "xvidcore"
LICENSE_libxvidcore-dev = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/xvidcore/libxvidcore-dev_1.3.7-1_arm64.deb;name=libxvidcore-dev"
SRC_URI[libxvidcore-dev.md5sum] = "46fb242b5d959f40f02676de1e524ed3"

LICENSE_libxvidcore4 = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/xvidcore/libxvidcore4_1.3.7-1_arm64.deb;name=libxvidcore4"
SRC_URI[libxvidcore4.md5sum] = "b83a64d0bd1270d3a6bd1b9c3092efd5"


PKG:${UPN} = "libxvidcore4"
