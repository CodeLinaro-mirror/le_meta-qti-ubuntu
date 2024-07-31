UBUNTU_PACKAGE_LIST = "sratom"
LICENSE_libsratom-0-0 = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sratom/libsratom-0-0_0.6.8-1_arm64.deb;name=libsratom-0-0"
SRC_URI[libsratom-0-0.md5sum] = "eb1466a86f67c44f22540090f759336a"

LICENSE_libsratom-dev = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sratom/libsratom-dev_0.6.8-1_arm64.deb;name=libsratom-dev"
SRC_URI[libsratom-dev.md5sum] = "96c29936901fad5d3203711deaad4735"


PKG:${UPN} = "libsratom-0-0"
