UBUNTU_PACKAGE_LIST = "libeigen libeigen3-dev"
LICENSE_libeigen3-dev = "BSD-3-Clause & LGPL-2.1 & MPL-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/eigen3/libeigen3-dev_3.4.0-2ubuntu2_all.deb;name=libeigen3-dev"
SRC_URI[libeigen3-dev.md5sum] = "fd59c2d584ecdb562240a6dfcc438da9"


PKG:${UPN} = "libeigen3"
