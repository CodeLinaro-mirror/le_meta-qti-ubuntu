UBUNTU_PACKAGE_LIST = "libxxf86vm"
LICENSE_libxxf86vm1 = "X11"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxxf86vm/libxxf86vm1_1.1.4-1build3_arm64.deb;name=libxxf86vm1"
SRC_URI[libxxf86vm1.md5sum] = "50ad28221fbf1ea734772d7eaa423206"

LICENSE_libxxf86vm-dev = "X11"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxxf86vm/libxxf86vm-dev_1.1.4-1build3_arm64.deb;name=libxxf86vm-dev"
SRC_URI[libxxf86vm-dev.md5sum] = "939e781330649c00995b2feab7edd471"


PKG:${UPN} = "libxxf86vm1"
