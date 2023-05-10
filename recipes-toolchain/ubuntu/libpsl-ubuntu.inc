
UBUNTU_PACKAGE_LIST = "libpsl-dev libpsl5"
LICENSE_libpsl-dev = "MIT & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpsl/libpsl-dev_0.21.0-1.2build2_arm64.deb;name=libpsl-dev'
SRC_URI[libpsl-dev.md5sum] = "fe2109f664fe3e3df7b1ec891cea9f6b"

LICENSE_libpsl5 = "MIT & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpsl/libpsl5_0.21.0-1.2build2_arm64.deb;name=libpsl5'
SRC_URI[libpsl5.md5sum] = "83fc114c228e276a9919d40b74b31650"

PKG:${UPN} = "libpsl-dev"
