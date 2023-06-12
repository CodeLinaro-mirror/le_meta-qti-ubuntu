
UBUNTU_PACKAGE_LIST = "libproj-dev libproj22"
LICENSE_libproj-dev = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/proj/libproj-dev_8.2.1-1_arm64.deb;name=libproj-dev'
SRC_URI[libproj-dev.md5sum] = "a3dea4de4cb05121085ef4aa6c390dd7"

LICENSE_libproj22 = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/proj/libproj22_8.2.1-1_arm64.deb;name=libproj22'
SRC_URI[libproj22.md5sum] = "1e5a550ce2b5fccf085463f569685d09"

PKG:${UPN} = "libproj-dev"
