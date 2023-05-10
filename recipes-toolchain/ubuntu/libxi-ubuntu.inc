
UBUNTU_PACKAGE_LIST = "libxi6 libxi-dev"
LICENSE_libxi6 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxi/libxi6_1.8-1build1_arm64.deb;name=libxi6'
SRC_URI[libxi6.md5sum] = "eafbca2677e4c704dc09559f57b32121"

LICENSE_libxi-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxi/libxi-dev_1.8-1build1_arm64.deb;name=libxi-dev'
SRC_URI[libxi-dev.md5sum] = "0a0805863da7d53bec6dd68dd6fc56ac"

PKG:${UPN} = "libxi6"
