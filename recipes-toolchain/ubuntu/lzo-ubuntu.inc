UBUNTU_PACKAGE_LIST = "lzo"
LICENSE_liblzo2-2 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lzo2/liblzo2-2_2.10-2build3_arm64.deb;name=liblzo2-2"
SRC_URI[liblzo2-2.md5sum] = "351fe949876b5c738c9f18bdcca4a2ce"

LICENSE_liblzo2-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lzo2/liblzo2-dev_2.10-2build3_arm64.deb;name=liblzo2-dev"
SRC_URI[liblzo2-dev.md5sum] = "14d923c911aba054d8f8405c3672b528"


PKG:${UPN} = "liblzo2-dev"
