
UBUNTU_PACKAGE_LIST = "libx11-6 libx11-dev libx11-xcb1 libx11-xcb-dev"
LICENSE_libx11-6 = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libx11/libx11-6_1.7.5-1_arm64.deb;name=libx11-6'
SRC_URI[libx11-6.md5sum] = "0b8ec946e33a9b3ca9ba3c7c19543bb5"

LICENSE_libx11-dev = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libx11/libx11-dev_1.7.5-1_arm64.deb;name=libx11-dev'
SRC_URI[libx11-dev.md5sum] = "dc4ca394c11f00ffdada2dd93f0e64d4"

LICENSE_libx11-xcb1 = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libx11/libx11-xcb1_1.7.5-1_arm64.deb;name=libx11-xcb1'
SRC_URI[libx11-xcb1.md5sum] = "cd0a3e8e1deaf43b9eedebd726edd5b2"

LICENSE_libx11-xcb-dev = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libx11/libx11-xcb-dev_1.7.5-1_arm64.deb;name=libx11-xcb-dev'
SRC_URI[libx11-xcb-dev.md5sum] = "67b300dc9202c68f808414d240c85f50"

PKG:${UPN} = "libx11-6"
