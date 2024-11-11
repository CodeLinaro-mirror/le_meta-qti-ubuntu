UBUNTU_PACKAGE_LIST = "libdc1394"
LICENSE_libdc1394-25 = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdc1394/libdc1394-25_2.2.6-4_arm64.deb;name=libdc1394-25"
SRC_URI[libdc1394-25.md5sum] = "f7e418c7ea18109c7874b3a94e5a0a5e"

LICENSE_libdc1394-dev = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdc1394/libdc1394-dev_2.2.6-4_arm64.deb;name=libdc1394-dev"
SRC_URI[libdc1394-dev.md5sum] = "7f370c17943835ae8f57bcb1b310fb11"

LICENSE_libdc1394-utils = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdc1394/libdc1394-utils_2.2.6-4_arm64.deb;name=libdc1394-utils"
SRC_URI[libdc1394-utils.md5sum] = "aa1cea80cd660eb4d646f04a22c750c6"


PKG:${UPN} = "libdc1394-utils"
