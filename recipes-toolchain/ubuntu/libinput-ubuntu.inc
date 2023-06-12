
UBUNTU_PACKAGE_LIST = "libinput-dev libinput10"
LICENSE_libinput-dev = "GPL-2 & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libinput/libinput-dev_1.20.0-1_arm64.deb;name=libinput-dev'
SRC_URI[libinput-dev.md5sum] = "ad2571e23d80c45048b7f162207fa2ba"

LICENSE_libinput10 = "GPL-2 & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libinput/libinput10_1.20.0-1_arm64.deb;name=libinput10'
SRC_URI[libinput10.md5sum] = "7bc5d68edb7a0d6bfd8b16293b3ca9c2"

PKG:${UPN} = "libinput-dev"
