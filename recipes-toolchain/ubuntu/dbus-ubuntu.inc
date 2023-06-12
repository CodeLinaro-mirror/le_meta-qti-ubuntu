
UBUNTU_PACKAGE_LIST = "libdbus-1-dev libdbus-1-3"
LICENSE_libdbus-1-dev = "GPL-2.0+ | AFL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/d/dbus/libdbus-1-dev_1.12.20-2ubuntu4_arm64.deb;name=libdbus-1-dev'
SRC_URI[libdbus-1-dev.md5sum] = "a4bb7a8742b5ec421fbd6f988760c9fc"

LICENSE_libdbus-1-3 = "GPL-2.0+ | AFL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/d/dbus/libdbus-1-3_1.12.20-2ubuntu4_arm64.deb;name=libdbus-1-3'
SRC_URI[libdbus-1-3.md5sum] = "93b0552265d146b36547f2da35414e6d"

PKG:${UPN} = "libdbus-1-dev"
