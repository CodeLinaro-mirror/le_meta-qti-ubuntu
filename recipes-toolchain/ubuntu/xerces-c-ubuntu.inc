
UBUNTU_PACKAGE_LIST = "libxerces-c-dev libxerces-c3.2"
LICENSE_libxerces-c-dev = "Apache-2.0 & Permissive-fsf"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/xerces-c/libxerces-c-dev_3.2.3+debian-3build1_arm64.deb;name=libxerces-c-dev'
SRC_URI[libxerces-c-dev.md5sum] = "4c3fb198f7dd5307384f01728d99b0ee"

LICENSE_libxerces-c3.2 = "Apache-2.0 & Permissive-fsf"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/xerces-c/libxerces-c3.2_3.2.3+debian-3build1_arm64.deb;name=libxerces-c3.2'
SRC_URI[libxerces-c3.2.md5sum] = "26b3a74099363970c22dd4fde0745d7d"

PKG:${UPN} = "libxerces-c-dev"
