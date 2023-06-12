
UBUNTU_PACKAGE_LIST = "libsepol2 libsepol-dev"
LICENSE_libsepol2 = "LGPL-2.1+ & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsepol/libsepol2_3.3-1build1_arm64.deb;name=libsepol2'
SRC_URI[libsepol2.md5sum] = "a2eeb937da0e63678487f2e634bedd00"

LICENSE_libsepol-dev = "LGPL-2.1+ & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsepol/libsepol-dev_3.3-1build1_arm64.deb;name=libsepol-dev'
SRC_URI[libsepol-dev.md5sum] = "796604ecbef27d0a293969339a6d5a4e"

PKG:${UPN} = "libsepol2"
