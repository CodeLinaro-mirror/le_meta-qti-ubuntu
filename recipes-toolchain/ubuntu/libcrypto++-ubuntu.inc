
UBUNTU_PACKAGE_LIST = "libcrypto++-dev libcrypto++-utils libcrypto++8"
LICENSE_libcrypto++-dev = "BSL-1.0 & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcrypto++/libcrypto++-dev_8.6.0-2ubuntu1_arm64.deb;name=libcrypto++-dev'
SRC_URI[libcrypto++-dev.md5sum] = "c90b7019c8e40eb6ff2218b4a5c5e1c4"

LICENSE_libcrypto++-utils = "PD & BSL-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcrypto++/libcrypto++-utils_8.6.0-2ubuntu1_arm64.deb;name=libcrypto++-utils'
SRC_URI[libcrypto++-utils.md5sum] = "4b6daa2d1d5cc32286078e59cf49aa92"

LICENSE_libcrypto++8 = "PD & BSL-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcrypto++/libcrypto++8_8.6.0-2ubuntu1_arm64.deb;name=libcrypto++8'
SRC_URI[libcrypto++8.md5sum] = "d51760992014f27a4eea3000fcb73e53"

PKG:${UPN} = "libcrypto++-dev"
