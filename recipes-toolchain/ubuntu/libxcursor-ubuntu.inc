
UBUNTU_PACKAGE_LIST = "libxcursor1 libxcursor-dev"
LICENSE_libxcursor1 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcursor/libxcursor1_1.2.0-2build4_arm64.deb;name=libxcursor1'
SRC_URI[libxcursor1.md5sum] = "8788f30e021cbb65f97260f12a515bd9"

LICENSE_libxcursor-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcursor/libxcursor-dev_1.2.0-2build4_arm64.deb;name=libxcursor-dev'
SRC_URI[libxcursor-dev.md5sum] = "b7b50e2d5b0b889c976fd81dc98edaaa"

PKG:${UPN} = "libxcursor1"
