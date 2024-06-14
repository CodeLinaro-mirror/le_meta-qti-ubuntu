
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libb/libbsd/libbsd-dev_0.11.5-1_arm64.deb;name=libbsd-dev"
SRC_URI[libbsd-dev.md5sum] = "c8f039fc462c53d9b8ba2c2847a16618"
LICENSE_libbsd-dev = "Expat & BSD-2-Clause & ISC & BSD-3-Clause & BSD-5-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libb/libbsd/libbsd0_0.11.5-1_arm64.deb;name=libbsd0"
SRC_URI[libbsd0.md5sum] = "b7bed6ea13d5614ed7190ce4c0575b3f"
LICENSE_libbsd0 = "Expat & BSD-2-Clause & ISC & BSD-3-Clause & BSD-5-Clause"

PKG:${UPN} = "libbsd0"
