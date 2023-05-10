
UBUNTU_PACKAGE_LIST = "zlib1g zlib1g-dev "
LICENSE_zlib1g-dev = "Zlib"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/z/zlib/zlib1g-dev_1.2.11.dfsg-2ubuntu9_arm64.deb;name=zlib1g-dev'
SRC_URI[zlib1g-dev.md5sum] = "fb0d0af10e19b85a07e6e23c25fa0a81"

LICENSE_zlib1g = "Zlib"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/z/zlib/zlib1g_1.2.11.dfsg-2ubuntu9_arm64.deb;name=zlib1g'
SRC_URI[zlib1g.md5sum] = "25c1c1ab83ea8305dd8420249e21eb4a"

PKG:${UPN} = "zlib1g"
