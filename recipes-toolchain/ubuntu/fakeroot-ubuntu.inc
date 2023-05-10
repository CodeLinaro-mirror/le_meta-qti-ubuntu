
UBUNTU_PACKAGE_LIST = "libfakeroot"
LICENSE_libfakeroot = "GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fakeroot/libfakeroot_1.28-1ubuntu1_arm64.deb;name=libfakeroot'
SRC_URI[libfakeroot.md5sum] = "d778d35819dd93853ae26e9cbe3d408b"

PKG:${UPN} = "libfakeroot"
