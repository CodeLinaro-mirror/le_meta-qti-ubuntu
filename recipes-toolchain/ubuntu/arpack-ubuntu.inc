
UBUNTU_PACKAGE_LIST = "libparpack2-dev libparpack2 libarpack2-dev libarpack2"
LICENSE_libparpack2-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/arpack/libparpack2-dev_3.8.0-1_arm64.deb;name=libparpack2-dev'
SRC_URI[libparpack2-dev.md5sum] = "98deaf3942e3f874952937ebc3ecfd9f"

LICENSE_libparpack2 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/arpack/libparpack2_3.8.0-1_arm64.deb;name=libparpack2'
SRC_URI[libparpack2.md5sum] = "41ace3efe112e244b8be587a017b2cd2"

LICENSE_libarpack2-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/arpack/libarpack2-dev_3.8.0-1_arm64.deb;name=libarpack2-dev'
SRC_URI[libarpack2-dev.md5sum] = "c335f93b50b2e2dfd6794e0ee9934aee"

LICENSE_libarpack2 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/arpack/libarpack2_3.8.0-1_arm64.deb;name=libarpack2'
SRC_URI[libarpack2.md5sum] = "0dc62fa749fecb5ec64e581c51f39e7c"

PKG:${UPN} = "libparpack2-dev"
