
UBUNTU_PACKAGE_LIST = "liblzma5 liblzma-dev "
LICENSE_liblzma-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/x/xz-utils/liblzma-dev_5.2.5-2ubuntu1_arm64.deb;name=liblzma-dev'
SRC_URI[liblzma-dev.md5sum] = "d7f14c4f17069efdfc98096c32f52adb"

LICENSE_liblzma5 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/x/xz-utils/liblzma5_5.2.5-2ubuntu1_arm64.deb;name=liblzma5'
SRC_URI[liblzma5.md5sum] = "d0817dfe0f3505ee17cc0709a72b586d"

PKG:${UPN} = "liblzma5"
