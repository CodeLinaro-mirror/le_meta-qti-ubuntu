
UBUNTU_PACKAGE_LIST = "libspatialite-dev libspatialite7"
LICENSE_libspatialite-dev = "MPL-1.1 or GPL-2+ or LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/spatialite/libspatialite-dev_5.0.1-2build2_arm64.deb;name=libspatialite-dev'
SRC_URI[libspatialite-dev.md5sum] = "015a885c6f87aa6f043ca1027c1d667c"

LICENSE_libspatialite7 = "MPL-1.1 or GPL-2+ or LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/spatialite/libspatialite7_5.0.1-2build2_arm64.deb;name=libspatialite7'
SRC_URI[libspatialite7.md5sum] = "91dc00f542476333e28c8f8e0c4ad1ab"

PKG:${UPN} = "libspatialite-dev"
