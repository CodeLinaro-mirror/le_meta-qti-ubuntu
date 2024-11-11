UBUNTU_PACKAGE_LIST = "libpgm"
LICENSE_libpgm-5.3-0 = "LGPL-2.1 & LGPL-2.0+ & BSD-3-Clause & ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libp/libpgm/libpgm-5.3-0_5.3.128~dfsg-2_arm64.deb;name=libpgm-5.3-0"
SRC_URI[libpgm-5.3-0.md5sum] = "eb3dc4b46d6808594b5d02408b190745"

LICENSE_libpgm-dev = "LGPL-2.1 & LGPL-2.0+ & BSD-3-Clause & ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libp/libpgm/libpgm-dev_5.3.128~dfsg-2_arm64.deb;name=libpgm-dev"
SRC_URI[libpgm-dev.md5sum] = "95366863374849a67a47b9fb36fb2009"


PKG:${UPN} = "libpgm-5.3-0"
