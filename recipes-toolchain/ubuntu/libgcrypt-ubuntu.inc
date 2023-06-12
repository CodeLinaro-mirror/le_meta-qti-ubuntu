
UBUNTU_PACKAGE_LIST = "libgcrypt20 libgcrypt20-dev "
LICENSE_libgcrypt20-dev = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgcrypt20/libgcrypt20-dev_1.9.4-3ubuntu3_arm64.deb;name=libgcrypt20-dev'
SRC_URI[libgcrypt20-dev.md5sum] = "a2ea04cf12f1b8d0f42e028fd626166e"

LICENSE_libgcrypt20 = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgcrypt20/libgcrypt20_1.9.4-3ubuntu3_arm64.deb;name=libgcrypt20'
SRC_URI[libgcrypt20.md5sum] = "bd547d900310e4c62897bdecc5bbcceb"

PKG:${UPN} = "libgcrypt20"
