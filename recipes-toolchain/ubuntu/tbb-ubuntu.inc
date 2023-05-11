
UBUNTU_PACKAGE_LIST = "libtbb2 libtbb-dev"
LICENSE_libtbb2 = "Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tbb/libtbb2_2020.3-1ubuntu3_arm64.deb;name=libtbb2'
SRC_URI[libtbb2.md5sum] = "8a6496a15c47be547b18c7e66199ad10"

LICENSE_libtbb-dev = "Apache-2.0 & BSD-3-Clause & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/onetbb/libtbb-dev_2021.5.0-7ubuntu2_arm64.deb;name=libtbb-dev'
SRC_URI[libtbb-dev.md5sum] = "b2cfe2a660ce6601d59ebf1bd8e103cf"

PKG:${UPN} = "libtbb2"
