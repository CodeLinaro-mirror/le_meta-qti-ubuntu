UBUNTU_PACKAGE_LIST = "zimg"
LICENSE_libzimg-dev = "WTFPL-2 & GPL-3+ with AutoConf exception"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zimg/libzimg-dev_3.0.3+ds1-1_arm64.deb;name=libzimg-dev"
SRC_URI[libzimg-dev.md5sum] = "22c99ac025b2cb58f2bc88845074eab5"

LICENSE_libzimg2 = "WTFPL-2 & GPL-3+ with AutoConf exception"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zimg/libzimg2_3.0.3+ds1-1_arm64.deb;name=libzimg2"
SRC_URI[libzimg2.md5sum] = "148d2de1522a9c8d94455ec83bb0421c"


PKG:${UPN} = "libzimg2"
