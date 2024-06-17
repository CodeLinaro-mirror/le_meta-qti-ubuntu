
UBUNTU_PACKAGE_LIST = "libgpiod2 libgpiod-dev"
LICENSE_libgpiod2 = "LGPL-2.1+ & GPL-3.0+ & GPL-2.0+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgpiod/libgpiod2_1.6.3-1build1_arm64.deb;name=libgpiod2'
SRC_URI[libgpiod2.md5sum] = "59559cde2a0064f538cc924411b6df62"

LICENSE_libgpiod-dev = "LGPL-2.1+ & GPL-3.0+ & GPL-2.0+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgpiod/libgpiod-dev_1.6.3-1.1build1_arm64.deb;name=libgpiod-dev'
SRC_URI[libgpiod-dev.md5sum] = "2f45307065039cacbcf8b822f2bdb3fc"

PKG:${UPN} = "libgpiod2"
