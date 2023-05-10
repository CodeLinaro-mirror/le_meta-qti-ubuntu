
UBUNTU_PACKAGE_LIST = "libpixman-1-dev libpixman-1-0"
LICENSE_libpixman-1-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pixman/libpixman-1-dev_0.40.0-1build4_arm64.deb;name=libpixman-1-dev'
SRC_URI[libpixman-1-dev.md5sum] = "464d293b2c24cb61cfc396ac78691fd7"

LICENSE_libpixman-1-0 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pixman/libpixman-1-0_0.40.0-1build4_arm64.deb;name=libpixman-1-0'
SRC_URI[libpixman-1-0.md5sum] = "9cafd888b55ae13d4b2612eb47a3399a"

PKG:${UPN} = "libpixman-1-dev"
