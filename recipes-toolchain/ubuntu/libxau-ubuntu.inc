
UBUNTU_PACKAGE_LIST = "libxau6 libxau-dev"
LICENSE_libxau6 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxau/libxau6_1.0.9-1build5_arm64.deb;name=libxau6'
SRC_URI[libxau6.md5sum] = "a558a8a238b2d163de23b0e5e2446eeb"

LICENSE_libxau-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxau/libxau-dev_1.0.9-1build5_arm64.deb;name=libxau-dev'
SRC_URI[libxau-dev.md5sum] = "6b1afbba92d4d49c5c2d43692c79e7b5"

PKG:${UPN} = "libxau6"
