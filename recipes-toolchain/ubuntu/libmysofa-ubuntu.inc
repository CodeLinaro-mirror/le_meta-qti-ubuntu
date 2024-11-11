UBUNTU_PACKAGE_LIST = "libmysofa"
LICENSE_libmysofa-dev = "BSD-3-clause & CC-BY-SA-3.0 & CC-BY-4.0 & cipic"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libm/libmysofa/libmysofa-dev_1.2.1~dfsg0-1_arm64.deb;name=libmysofa-dev"
SRC_URI[libmysofa-dev.md5sum] = "0b811c8cec503ce8092835d9b17eec48"

LICENSE_libmysofa-utils = "BSD-3-clause & CC-BY-SA-3.0 & CC-BY-4.0 & cipic"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libm/libmysofa/libmysofa-utils_1.2.1~dfsg0-1_arm64.deb;name=libmysofa-utils"
SRC_URI[libmysofa-utils.md5sum] = "dc1a37e15d9d433a81855bacd2d7b85f"

LICENSE_libmysofa1 = "BSD-3-clause & CC-BY-SA-3.0 & CC-BY-4.0 & cipic"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libm/libmysofa/libmysofa1_1.2.1~dfsg0-1_arm64.deb;name=libmysofa1"
SRC_URI[libmysofa1.md5sum] = "eaeaecc86ff51cccc6b7625f95b70c02"


PKG:${UPN} = "libmysofa1"
