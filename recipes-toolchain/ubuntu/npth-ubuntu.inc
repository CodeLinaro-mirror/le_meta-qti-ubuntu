
UBUNTU_PACKAGE_LIST = "libnpth0-dev libnpth0"
LICENSE_libnpth0-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/npth/libnpth0-dev_1.6-3build2_arm64.deb;name=libnpth0-dev'
SRC_URI[libnpth0-dev.md5sum] = "9d479efb5327444e39906bcdb7fe73b3"

LICENSE_libnpth0 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/npth/libnpth0_1.6-3build2_arm64.deb;name=libnpth0'
SRC_URI[libnpth0.md5sum] = "d7cd458c2ac2ef237bd188f6fa6419b5"

PKG:${UPN} = "libnpth0-dev"
