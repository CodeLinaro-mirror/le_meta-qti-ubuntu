
UBUNTU_PACKAGE_LIST = "libevdev-dev libevdev2"
LICENSE_libevdev-dev = "MIT & GPL-2.0+ & Apache-2.0 & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libevdev/libevdev-dev_1.12.1+dfsg-1_arm64.deb;name=libevdev-dev'
SRC_URI[libevdev-dev.md5sum] = "c52d7d79f194e02df2cd19ee4349a3da"

LICENSE_libevdev2 = "MIT & GPL-2.0+ & Apache-2.0 & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libevdev/libevdev2_1.12.1+dfsg-1_arm64.deb;name=libevdev2'
SRC_URI[libevdev2.md5sum] = "4fa6fd9af85ad67b7009886eb0ccd084"

PKG:${UPN} = "libevdev-dev"
