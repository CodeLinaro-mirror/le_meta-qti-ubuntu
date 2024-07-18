
UBUNTU_PACKAGE_LIST = "libcrypto++-dev"
LICENSE_libcrypto++-dev = "BSL-1.0 & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcrypto++/libcrypto++-dev_8.6.0-2ubuntu1_arm64.deb;name=libcrypto++-dev'
SRC_URI[libcrypto++-dev.md5sum] = "c90b7019c8e40eb6ff2218b4a5c5e1c4"

# only have -dev package , otherwise -dev not allow
PKG:${UPN} = "libcrypto++-dev"
