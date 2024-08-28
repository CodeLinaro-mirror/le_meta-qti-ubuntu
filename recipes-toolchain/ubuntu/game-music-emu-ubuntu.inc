UBUNTU_PACKAGE_LIST = "game-music-emu"
LICENSE_libgme-dev = "LGPL-2.1+ & MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/game-music-emu/libgme-dev_0.6.3-2_arm64.deb;name=libgme-dev"
SRC_URI[libgme-dev.md5sum] = "80849d01c8d190a8fb33f35b8ae450db"

LICENSE_libgme0 = "LGPL-2.1+ & MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/game-music-emu/libgme0_0.6.3-2_arm64.deb;name=libgme0"
SRC_URI[libgme0.md5sum] = "8e65a85cfa3ef4ad354561d5f42cb916"


PKG:${UPN} = "libgme0"
