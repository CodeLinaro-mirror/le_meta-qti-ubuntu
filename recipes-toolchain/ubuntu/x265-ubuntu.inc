 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/x265/libx265-dev_3.5-2_arm64.deb;name=libx265-dev"
SRC_URI[libx265-dev.md5sum] = "a53a327d3385805ad3eb7b0ee95e6622"
LICENSE_libx265-dev = "GPL-2+ & Expat & LGPL-2.1+ & ISC &"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/x265/libx265-199_3.5-2_arm64.deb;name=libx265-199"
SRC_URI[libx265-199.md5sum] = "5aeaeeae2c37c1ca5a3ea2c497cd3f6b"
LICENSE_libx265-199 = "GPL-2+ & Expat & LGPL-2.1+ & ISC &"

PKG:${UPN} = "libx265-199"
