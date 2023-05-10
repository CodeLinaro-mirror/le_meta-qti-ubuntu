
UBUNTU_PACKAGE_LIST = "libnspr4-dev libnspr4"
LICENSE_libnspr4-dev = "MPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nspr/libnspr4-dev_4.32-3build1_arm64.deb;name=libnspr4-dev'
SRC_URI[libnspr4-dev.md5sum] = "3b5cea6c88112a6024af84eb0542da67"

LICENSE_libnspr4 = "MPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nspr/libnspr4_4.32-3build1_arm64.deb;name=libnspr4'
SRC_URI[libnspr4.md5sum] = "2ba25294d4e35427095226ea88416b32"

PKG:${UPN} = "libnspr4-dev"
