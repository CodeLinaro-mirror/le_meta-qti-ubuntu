
UBUNTU_PACKAGE_LIST = "libunistring-dev libunistring2"
LICENSE_libunistring-dev = "LGPL-3.0+ | GPL-2.0+ & GPL-3.0+ | GFDL-1.2+ & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libu/libunistring/libunistring-dev_1.0-1_arm64.deb;name=libunistring-dev'
SRC_URI[libunistring-dev.md5sum] = "6486df7743c7878ce1b05a93e5a10693"

LICENSE_libunistring2 = "LGPL-3.0+ | GPL-2.0+ & GPL-3.0+ | GFDL-1.2+ & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libu/libunistring/libunistring2_1.0-1_arm64.deb;name=libunistring2'
SRC_URI[libunistring2.md5sum] = "9f448b59560ae3176440e4d8e01aba8f"

PKG:${UPN} = "libunistring-dev"
