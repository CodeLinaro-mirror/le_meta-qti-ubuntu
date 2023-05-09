
UBUNTU_PACKAGE_LIST = "alsa-utils"
LICENSE_alsa-utils = "GPL-2.0 & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-utils/alsa-utils_1.2.6-1ubuntu1_arm64.deb;name=alsa-utils'
SRC_URI[alsa-utils.md5sum] = "135cdd3de1fa61cadfc50b0e37904d03"

PKG:${UPN} = "alsa-utils"
