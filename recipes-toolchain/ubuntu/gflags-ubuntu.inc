UBUNTU_PACKAGE_LIST = "libgflags2.2 libgflags-dev"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gflags/libgflags2.2_2.2.2-2_arm64.deb;name=libgflags2.2"
SRC_URI[libgflags2.2.md5sum] = "8321a4c81e4e91f7e7a16ac666b2bceb"
LICENSE_libgflags2.2 = "BSD-3-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gflags/libgflags-dev_2.2.2-2_arm64.deb;name=libgflags-dev"
SRC_URI[libgflags-dev.md5sum] = "9c8b2726f1bb636e3562c860169cec41"
LICENSE_libgflags-dev = "BSD-3-Clause"

PKG:${UPN} = "libgflags2.2"