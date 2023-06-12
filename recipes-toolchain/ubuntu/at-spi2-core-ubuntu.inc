
UBUNTU_PACKAGE_LIST = "libatspi2.0-dev gir1.2-atspi-2.0 libatspi2.0-0"
LICENSE_libatspi2.0-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-core/libatspi2.0-dev_2.44.0-3_arm64.deb;name=libatspi2.0-dev'
SRC_URI[libatspi2.0-dev.md5sum] = "02b621701c1412be3a91df008c336991"

LICENSE_gir1.2-atspi-2.0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-core/gir1.2-atspi-2.0_2.44.0-3_arm64.deb;name=gir1.2-atspi-2.0'
SRC_URI[gir1.2-atspi-2.0.md5sum] = "91e8827fad8133eb7b46ac631842b843"

LICENSE_libatspi2.0-0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-core/libatspi2.0-0_2.44.0-3_arm64.deb;name=libatspi2.0-0'
SRC_URI[libatspi2.0-0.md5sum] = "c625ba4d14e2dc9ed61d16df22ba7703"

PKG:${UPN} = "libatspi2.0-dev"
