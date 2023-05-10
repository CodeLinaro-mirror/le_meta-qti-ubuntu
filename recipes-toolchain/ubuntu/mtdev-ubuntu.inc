
UBUNTU_PACKAGE_LIST = "libmtdev1 libmtdev-dev"
LICENSE_libmtdev1 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mtdev/libmtdev1_1.1.6-1build4_arm64.deb;name=libmtdev1'
SRC_URI[libmtdev1.md5sum] = "6f1bc9247fde8f614566c92dd7427cd1"

LICENSE_libmtdev-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mtdev/libmtdev-dev_1.1.6-1build4_arm64.deb;name=libmtdev-dev'
SRC_URI[libmtdev-dev.md5sum] = "0184a48aa3d8d9758135808b3639f363"

PKG:${UPN} = "libmtdev1"
