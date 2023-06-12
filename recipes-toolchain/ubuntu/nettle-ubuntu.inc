
UBUNTU_PACKAGE_LIST = "nettle-dev libnettle8 libhogweed6"
LICENSE_nettle-dev = "LGPL-2.1+ & LGPL-2.0+ & BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nettle/nettle-dev_3.7.3-1build2_arm64.deb;name=nettle-dev'
SRC_URI[nettle-dev.md5sum] = "81ee7309e0ba6efd389190168f8ae8ea"

LICENSE_libnettle8 = "LGPL-2.1+ & LGPL-2.0+ & BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nettle/libnettle8_3.7.3-1build2_arm64.deb;name=libnettle8'
SRC_URI[libnettle8.md5sum] = "f9401314baac187156abc7d1937fefa3"

LICENSE_libhogweed6 = "LGPL-2.1+ & LGPL-2.0+ & BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nettle/libhogweed6_3.7.3-1build2_arm64.deb;name=libhogweed6'
SRC_URI[libhogweed6.md5sum] = "7d26939161fc4bc8ca1e61d9ed3876a7"

PKG:${UPN} = "nettle-dev"
