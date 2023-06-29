
UBUNTU_PACKAGE_LIST = "libgpg-error0 libgpg-error-dev"
LICENSE_libgpg-error0 = "LGPL-2.1+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgpg-error/libgpg-error0_1.43-3_arm64.deb;name=libgpg-error0'
SRC_URI[libgpg-error0.md5sum] = "cc25e3d51ad51cb11ff5f6c8bce6f4f3"

LICENSE_libgpg-error-dev = "LGPL-2.1+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgpg-error/libgpg-error-dev_1.43-3_arm64.deb;name=libgpg-error-dev'
SRC_URI[libgpg-error-dev.md5sum] = "7b6cf06562fff1be9d27196a2a77c694"

PKG:${UPN} = "libgpg-error0"
