UBUNTU_PACKAGE_LIST = "zeromq"
LICENSE_libzmq3-dev = "LGPL-3.0+ with special exception granted by copyright holders"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zeromq3/libzmq3-dev_4.3.4-2_arm64.deb;name=libzmq3-dev"
SRC_URI[libzmq3-dev.md5sum] = "dc8922e6680a6e9efd8b7f6ec7261b7d"

LICENSE_libzmq5 = "LGPL-3.0+ with special exception granted by copyright holders"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zeromq3/libzmq5_4.3.4-2_arm64.deb;name=libzmq5"
SRC_URI[libzmq5.md5sum] = "bd29bf1977594e17489118ecb3c5c69e"


PKG:${UPN} = "libzmq5"
