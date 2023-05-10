
UBUNTU_PACKAGE_LIST = "libepoxy-dev libepoxy0"
LICENSE_libepoxy-dev = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libepoxy/libepoxy-dev_1.5.10-1_arm64.deb;name=libepoxy-dev'
SRC_URI[libepoxy-dev.md5sum] = "fb4964d3b6053d0078a3f91182fe52d4"

LICENSE_libepoxy0 = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libepoxy/libepoxy0_1.5.10-1_arm64.deb;name=libepoxy0'
SRC_URI[libepoxy0.md5sum] = "2738ee31a6d24d786d77c9396437533a"

PKG:${UPN} = "libepoxy-dev"
