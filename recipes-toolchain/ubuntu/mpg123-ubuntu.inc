
UBUNTU_PACKAGE_LIST = "libmpg123-dev libout123-0 libmpg123-0 mpg123"
LICENSE_libmpg123-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mpg123/libmpg123-dev_1.29.3-1build1_arm64.deb;name=libmpg123-dev'
SRC_URI[libmpg123-dev.md5sum] = "018e851f24ec672a0798c4851e3d4357"

LICENSE_libout123-0 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mpg123/libout123-0_1.29.3-1build1_arm64.deb;name=libout123-0'
SRC_URI[libout123-0.md5sum] = "cd3a8b548c5296711ac013aac638f9c1"

LICENSE_libmpg123-0 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mpg123/libmpg123-0_1.29.3-1build1_arm64.deb;name=libmpg123-0'
SRC_URI[libmpg123-0.md5sum] = "3df84bd09b4ae900d84c5741b9aea188"

LICENSE_mpg123 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/m/mpg123/mpg123_1.29.3-1build1_arm64.deb;name=mpg123'
SRC_URI[mpg123.md5sum] = "36cef0f9faacff23cd98fcbdbcbcb9b3"

PKG:${UPN} = "libmpg123-dev"
