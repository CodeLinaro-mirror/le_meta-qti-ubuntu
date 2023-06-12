
UBUNTU_PACKAGE_LIST = "libpam-cracklib libpam0g-dev libpam-modules libpam0g"
LICENSE_libpam-cracklib = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pam/libpam-cracklib_1.4.0-11ubuntu2_arm64.deb;name=libpam-cracklib'
SRC_URI[libpam-cracklib.md5sum] = "f26ba21046a71f655c25f12e9ca29d12"

LICENSE_libpam0g-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pam/libpam0g-dev_1.4.0-11ubuntu2_arm64.deb;name=libpam0g-dev'
SRC_URI[libpam0g-dev.md5sum] = "d80c46425e374e7de9c3fec55dc36b76"

LICENSE_libpam-modules = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pam/libpam-modules_1.4.0-11ubuntu2_arm64.deb;name=libpam-modules'
SRC_URI[libpam-modules.md5sum] = "a556df09f25ffb3f4bbb80c676756c77"

LICENSE_libpam0g = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pam/libpam0g_1.4.0-11ubuntu2_arm64.deb;name=libpam0g'
SRC_URI[libpam0g.md5sum] = "8cb4bb69ca8e91b3e4a4eca360f64415"

PKG:${UPN} = "libpam-cracklib"
