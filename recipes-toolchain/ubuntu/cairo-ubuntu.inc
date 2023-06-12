
UBUNTU_PACKAGE_LIST = "libcairo2-dev libcairo2 libcairo-gobject2 libcairo-script-interpreter2"
LICENSE_libcairo2-dev = " LGPL-2.1 | MPL-1.1 & MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cairo/libcairo2-dev_1.16.0-5ubuntu2_arm64.deb;name=libcairo2-dev'
SRC_URI[libcairo2-dev.md5sum] = "d76f4f2b05338f49fe5c0e4f02366909"

LICENSE_libcairo2 = " LGPL-2.1 | MPL-1.1 & MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cairo/libcairo2_1.16.0-5ubuntu2_arm64.deb;name=libcairo2'
SRC_URI[libcairo2.md5sum] = "070ad0e949c16c756129c3e3a2cb39db"

LICENSE_libcairo-gobject2 = " LGPL-2.1 | MPL-1.1 & MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cairo/libcairo-gobject2_1.16.0-5ubuntu2_arm64.deb;name=libcairo-gobject2'
SRC_URI[libcairo-gobject2.md5sum] = "8841f58b2cf36004db61e63e7385370e"

LICENSE_libcairo-script-interpreter2 = " LGPL-2.1 | MPL-1.1 & MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cairo/libcairo-script-interpreter2_1.16.0-5ubuntu2_arm64.deb;name=libcairo-script-interpreter2'
SRC_URI[libcairo-script-interpreter2.md5sum] = "41451dc808cb1d6f4bad221b0e52d34a"

PKG:${UPN} = "libcairo2-dev"
