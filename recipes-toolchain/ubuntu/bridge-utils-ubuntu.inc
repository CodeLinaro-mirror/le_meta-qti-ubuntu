
UBUNTU_PACKAGE_LIST = "bridge-utils"
LICENSE_bridge-utils = "GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/bridge-utils/bridge-utils_1.7-1ubuntu3_arm64.deb;name=bridge-utils'
SRC_URI[bridge-utils.md5sum] = "ac457302ed365bbf139f13f2481e0b9f"

PKG:${UPN} = "bridge-utils"
