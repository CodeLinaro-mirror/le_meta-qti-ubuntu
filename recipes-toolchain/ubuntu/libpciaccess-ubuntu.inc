
UBUNTU_PACKAGE_LIST = "libpciaccess-dev libpciaccess0"
LICENSE_libpciaccess-dev = "MIT & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpciaccess/libpciaccess-dev_0.16-3_arm64.deb;name=libpciaccess-dev'
SRC_URI[libpciaccess-dev.md5sum] = "1080a2fca84af23cdce0b9908c250bfa"

LICENSE_libpciaccess0 = "MIT & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpciaccess/libpciaccess0_0.16-3_arm64.deb;name=libpciaccess0'
SRC_URI[libpciaccess0.md5sum] = "1db08a05986b97a140c93c1ea57b55c7"

PKG:${UPN} = "libpciaccess-dev"
