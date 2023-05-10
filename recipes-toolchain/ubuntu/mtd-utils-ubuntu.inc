
UBUNTU_PACKAGE_LIST = "mtd-utils libmtd-dev libubi-dev"
LICENSE_mtd-utils = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mtd-utils/mtd-utils_2.1.4-1_arm64.deb;name=mtd-utils'
SRC_URI[mtd-utils.md5sum] = "c6ea6630fc7b1ed93e32d1ef6d2d2eaf"

LICENSE_libmtd-dev = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mtd-utils/libmtd-dev_2.1.4-1_arm64.deb;name=libmtd-dev'
SRC_URI[libmtd-dev.md5sum] = "c053241da385f24b5b04e5511169665f"

LICENSE_libubi-dev = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mtd-utils/libubi-dev_2.1.4-1_arm64.deb;name=libubi-dev'
SRC_URI[libubi-dev.md5sum] = "0f41628cf1cf94c53de3ec3e749b9c6a"

PKG:${UPN} = "mtd-utils"
