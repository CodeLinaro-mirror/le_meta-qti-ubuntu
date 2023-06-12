
UBUNTU_PACKAGE_LIST = "libpci3 libpci-dev"
LICENSE_libpci3 = "GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pciutils/libpci3_3.7.0-6_arm64.deb;name=libpci3'
SRC_URI[libpci3.md5sum] = "1a4cde5ad1361417a1beb90612e62923"

LICENSE_libpci-dev = "GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pciutils/libpci-dev_3.7.0-6_arm64.deb;name=libpci-dev'
SRC_URI[libpci-dev.md5sum] = "05e6d258605c02254500c1ef174aeccc"

PKG:${UPN} = "libpci3"
