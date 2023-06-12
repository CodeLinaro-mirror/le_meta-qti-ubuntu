
UBUNTU_PACKAGE_LIST = "libxkbcommon-dev libxkbcommon-x11-0 libxkbcommon-x11-dev libxkbcommon0"
LICENSE_libxkbcommon-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxkbcommon/libxkbcommon-dev_1.4.0-1_arm64.deb;name=libxkbcommon-dev'
SRC_URI[libxkbcommon-dev.md5sum] = "b7e29ee8d1b08a97935a7c8a58c87a4c"

LICENSE_libxkbcommon-x11-0 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxkbcommon/libxkbcommon-x11-0_1.4.0-1_arm64.deb;name=libxkbcommon-x11-0'
SRC_URI[libxkbcommon-x11-0.md5sum] = "99a3cf645dde1a71e22bcf77ac4f0295"

LICENSE_libxkbcommon-x11-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxkbcommon/libxkbcommon-x11-dev_1.4.0-1_arm64.deb;name=libxkbcommon-x11-dev'
SRC_URI[libxkbcommon-x11-dev.md5sum] = "b7d1ed393d816ded91138c0a17fff796"

LICENSE_libxkbcommon0 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxkbcommon/libxkbcommon0_1.4.0-1_arm64.deb;name=libxkbcommon0'
SRC_URI[libxkbcommon0.md5sum] = "a37dcd250d125f07522b58fe02fd7d68"

PKG:${UPN} = "libxkbcommon-dev"
