
UBUNTU_PACKAGE_LIST = "libidn2-dev libidn2-0"
LICENSE_libidn2-dev = "GPL-3+ & LGPL-3.0+ | GPL-2.0+ & Unicode"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libidn2/libidn2-dev_2.3.2-2build1_arm64.deb;name=libidn2-dev'
SRC_URI[libidn2-dev.md5sum] = "17e4ed38295f687e73ccced16c265719"

LICENSE_libidn2-0 = "GPL-3+ & LGPL-3.0+ | GPL-2.0+ & Unicode"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libidn2/libidn2-0_2.3.2-2build1_arm64.deb;name=libidn2-0'
SRC_URI[libidn2-0.md5sum] = "4023f70bd9aa575becc48313c151b602"

PKG:${UPN} = "libidn2-dev"
