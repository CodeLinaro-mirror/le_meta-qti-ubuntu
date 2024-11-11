UBUNTU_PACKAGE_LIST = "libbluray"
LICENSE_libbluray-bdj = "LGPL-2.1+ & GPL-2.0+ & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbluray/libbluray-bdj_1.3.1-1_all.deb;name=libbluray-bdj"
SRC_URI[libbluray-bdj.md5sum] = "784e4bf6f9e32eb7b26f3c9bd78c4c6e"

LICENSE_libbluray-bin = "LGPL-2.1+ & GPL-2.0+ & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbluray/libbluray-bin_1.3.1-1_arm64.deb;name=libbluray-bin"
SRC_URI[libbluray-bin.md5sum] = "13b092f20c6dbbddb3f4754b1a6f7379"

LICENSE_libbluray-dev = "LGPL-2.1+ & GPL-2.0+ & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbluray/libbluray-dev_1.3.1-1_arm64.deb;name=libbluray-dev"
SRC_URI[libbluray-dev.md5sum] = "2ce5f9381ffa2edc0c2633dff1b17345"

LICENSE_libbluray2 = "LGPL-2.1+ & GPL-2.0+ & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbluray/libbluray2_1.3.1-1_arm64.deb;name=libbluray2"
SRC_URI[libbluray2.md5sum] = "6f0172cb5639c20b84ffb549048f1168"


PKG:${UPN} = "libbluray2"
