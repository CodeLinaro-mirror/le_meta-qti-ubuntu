
UBUNTU_PACKAGE_LIST = "libjson-c-dev libjson-c5"
LICENSE_libjson-c-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/json-c/libjson-c-dev_0.15-2build4_arm64.deb;name=libjson-c-dev'
SRC_URI[libjson-c-dev.md5sum] = "c831b6808a563e61b959486daca6c282"

LICENSE_libjson-c5 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/json-c/libjson-c5_0.15-2build4_arm64.deb;name=libjson-c5'
SRC_URI[libjson-c5.md5sum] = "eb942262f74213d04293fde46d0aee4e"

PKG:${UPN} = "libjson-c-dev"
