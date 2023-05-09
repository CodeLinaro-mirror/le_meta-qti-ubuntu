
UBUNTU_PACKAGE_LIST = "libjbig-dev libjbig0"
LICENSE_libjbig-dev = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/jbigkit/libjbig-dev_2.1-3.1build3_arm64.deb;name=libjbig-dev'
SRC_URI[libjbig-dev.md5sum] = "e321e77edb8a52067f9721255d2b847c"

LICENSE_libjbig0 = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/jbigkit/libjbig0_2.1-3.1build3_arm64.deb;name=libjbig0'
SRC_URI[libjbig0.md5sum] = "e0f78dc6f398ffdaa5eb78d5a49dffeb"

PKG:${UPN} = "libjbig-dev"
