UBUNTU_PACKAGE_LIST = "libvidstab"
LICENSE_libvidstab-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libvidstab/libvidstab-dev_1.1.0-2_arm64.deb;name=libvidstab-dev"
SRC_URI[libvidstab-dev.md5sum] = "3e5f55563fd89b0463f0a62bf83301f5"

LICENSE_libvidstab1.1 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libvidstab/libvidstab1.1_1.1.0-2_arm64.deb;name=libvidstab1.1"
SRC_URI[libvidstab1.1.md5sum] = "d119b68f51c1a3605745bd8f77f33ecc"


PKG:${UPN} = "libvidstab1.1"
