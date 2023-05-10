
UBUNTU_PACKAGE_LIST = "libxinerama-dev libxinerama1"
LICENSE_libxinerama-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxinerama/libxinerama-dev_1.1.4-3_arm64.deb;name=libxinerama-dev'
SRC_URI[libxinerama-dev.md5sum] = "d3d24890ee65f055e55744b89cf74f7a"

LICENSE_libxinerama1 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxinerama/libxinerama1_1.1.4-3_arm64.deb;name=libxinerama1'
SRC_URI[libxinerama1.md5sum] = "fbff88add10c383ad136d3d14ca2eecb"

PKG:${UPN} = "libxinerama-dev"
