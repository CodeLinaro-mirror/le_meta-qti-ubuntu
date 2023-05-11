
UBUNTU_PACKAGE_LIST = "libsocket++-dev libsocket++1"
LICENSE_libsocket++-dev = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/socket++/libsocket++-dev_1.12.13+git20131030.5d039ba-1_arm64.deb;name=libsocket++-dev'
SRC_URI[libsocket++-dev.md5sum] = "2df376247275c7a2abb17501d8511d41"

LICENSE_libsocket++1 = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/socket++/libsocket++1_1.12.13+git20131030.5d039ba-1_arm64.deb;name=libsocket++1'
SRC_URI[libsocket++1.md5sum] = "b36337310352659210dd315fa1bb3507"

PKG:${UPN} = "libsocket++-dev"
