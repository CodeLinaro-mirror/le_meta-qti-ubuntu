
UBUNTU_PACKAGE_LIST = "libgraphite2-3 libgraphite2-dev"
LICENSE_libgraphite2-3 = "LGPL-2.1+ | MPL-1.1 | GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/graphite2/libgraphite2-3_1.3.14-1build2_arm64.deb;name=libgraphite2-3'
SRC_URI[libgraphite2-3.md5sum] = "ff3a52f719a6e5fe2c4c6674c6bc4d64"

LICENSE_libgraphite2-dev = "LGPL-2.1+ | MPL-1.1 | GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/graphite2/libgraphite2-dev_1.3.14-1build2_arm64.deb;name=libgraphite2-dev'
SRC_URI[libgraphite2-dev.md5sum] = "9cf59bd80ab935fd18b1ba2680a139b0"

PKG:${UPN} = "libgraphite2-3"
