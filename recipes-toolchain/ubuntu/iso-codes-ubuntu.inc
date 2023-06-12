
UBUNTU_PACKAGE_LIST = "iso-codes"
LICENSE_iso-codes = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/i/iso-codes/iso-codes_4.9.0-1_all.deb;name=iso-codes'
SRC_URI[iso-codes.md5sum] = "608d6ca5a033f3f32165f2be377b678d"

PKG:${UPN} = "iso-codes"
