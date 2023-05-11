
UBUNTU_PACKAGE_LIST = "libsbc-dev libsbc1"
LICENSE_libsbc-dev = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sbc/libsbc-dev_1.5-3build2_arm64.deb;name=libsbc-dev'
SRC_URI[libsbc-dev.md5sum] = "7f4fc90f1c88605808872a0267f1aaa8"

LICENSE_libsbc1 = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sbc/libsbc1_1.5-3build2_arm64.deb;name=libsbc1'
SRC_URI[libsbc1.md5sum] = "56d25b37414549f670fa5a54716822b8"

PKG:${UPN} = "libsbc-dev"
