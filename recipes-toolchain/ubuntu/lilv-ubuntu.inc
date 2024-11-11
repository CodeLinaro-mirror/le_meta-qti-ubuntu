UBUNTU_PACKAGE_LIST = "lilv"
LICENSE_liblilv-0-0 = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lilv/liblilv-0-0_0.24.12-2_arm64.deb;name=liblilv-0-0"
SRC_URI[liblilv-0-0.md5sum] = "6634f998637ed20d2713987315077e6d"

LICENSE_liblilv-dev = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lilv/liblilv-dev_0.24.12-2_arm64.deb;name=liblilv-dev"
SRC_URI[liblilv-dev.md5sum] = "81acd6b82e1cdc18148635ed5d43870b"

LICENSE_lilv-utils = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lilv/lilv-utils_0.24.12-2_arm64.deb;name=lilv-utils"
SRC_URI[lilv-utils.md5sum] = "776fe1b71a49ee15fa83436393fa58e2"


PKG:${UPN} = "lilv-utils"
