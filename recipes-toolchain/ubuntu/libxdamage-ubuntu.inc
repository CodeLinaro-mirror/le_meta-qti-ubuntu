
UBUNTU_PACKAGE_LIST = "libxdamage1 libxdamage-dev"
LICENSE_libxdamage1 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxdamage/libxdamage1_1.1.5-2build2_arm64.deb;name=libxdamage1'
SRC_URI[libxdamage1.md5sum] = "d9f64e4728172161def4ccec198a6466"

LICENSE_libxdamage-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxdamage/libxdamage-dev_1.1.5-2build2_arm64.deb;name=libxdamage-dev'
SRC_URI[libxdamage-dev.md5sum] = "1a16b3430a4a28165ab2ce887b8bc6ed"

PKG:${UPN} = "libxdamage1"
