
UBUNTU_PACKAGE_LIST = "libcrypt1 libcrypt-dev"
LICENSE_libcrypt1 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcrypt/libcrypt1_4.4.27-1_arm64.deb;name=libcrypt1'
SRC_URI[libcrypt1.md5sum] = "e0651d0a9a9721891c22e1365d74d385"

LICENSE_libcrypt-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcrypt/libcrypt-dev_4.4.27-1_arm64.deb;name=libcrypt-dev'
SRC_URI[libcrypt-dev.md5sum] = "2757ce6e998929409376815da34d2341"

PKG:${UPN} = "libcrypt1"
