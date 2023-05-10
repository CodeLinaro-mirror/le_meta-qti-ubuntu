
UBUNTU_PACKAGE_LIST = "libtirpc-dev libtirpc3"
LICENSE_libtirpc-dev = "GPL-2.0 & LGPL-2.1+ & BSD-3-clause & BSD-2-clause & BSD-4-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtirpc/libtirpc-dev_1.3.2-2build1_arm64.deb;name=libtirpc-dev'
SRC_URI[libtirpc-dev.md5sum] = "01d07737d7cccd1d28e9da5de9bb095a"

LICENSE_libtirpc3 = "GPL-2.0 & LGPL-2.1+ & BSD-3-clause & BSD-2-clause & BSD-4-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtirpc/libtirpc3_1.3.2-2build1_arm64.deb;name=libtirpc3'
SRC_URI[libtirpc3.md5sum] = "f9d71d76896372afdc890dd93a8278cc"

PKG:${UPN} = "libtirpc-dev"
