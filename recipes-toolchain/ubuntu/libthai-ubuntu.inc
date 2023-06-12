
UBUNTU_PACKAGE_LIST = "libthai-dev libthai0"
LICENSE_libthai-dev = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libthai/libthai-dev_0.1.29-1build1_arm64.deb;name=libthai-dev'
SRC_URI[libthai-dev.md5sum] = "9113ebf614f25b3bf75eddc6630f2c11"

LICENSE_libthai0 = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libthai/libthai0_0.1.29-1build1_arm64.deb;name=libthai0'
SRC_URI[libthai0.md5sum] = "281091a66bd9a3d4ffe8e43e5e9409bc"

PKG:${UPN} = "libthai-dev"
