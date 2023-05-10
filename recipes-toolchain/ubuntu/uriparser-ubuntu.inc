
UBUNTU_PACKAGE_LIST = "liburiparser1 liburiparser-dev"
LICENSE_liburiparser1 = "BSD-3-Clause & LGPL-2.1+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/uriparser/liburiparser1_0.9.6+dfsg-1_arm64.deb;name=liburiparser1'
SRC_URI[liburiparser1.md5sum] = "f95ebddc9afcdad0b2a5995d8333b28d"

LICENSE_liburiparser-dev = "BSD-3-Clause & LGPL-2.1+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/uriparser/liburiparser-dev_0.9.6+dfsg-1_arm64.deb;name=liburiparser-dev'
SRC_URI[liburiparser-dev.md5sum] = "657c491073f42877dd2ea2042ab6d5fc"

PKG:${UPN} = "liburiparser1"
