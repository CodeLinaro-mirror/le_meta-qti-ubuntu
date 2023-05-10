
UBUNTU_PACKAGE_LIST = "libfreetype6-dev libfreetype-dev libfreetype6"
LICENSE_libfreetype6-dev = "FTL & GPL-2.0+ & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/freetype/libfreetype6-dev_2.11.1+dfsg-1build1_arm64.deb;name=libfreetype6-dev'
SRC_URI[libfreetype6-dev.md5sum] = "3deeeddb9080483f10c19f33cb6e2b1f"

LICENSE_libfreetype-dev = "FTL & GPL-2.0+ & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/freetype/libfreetype-dev_2.11.1+dfsg-1build1_arm64.deb;name=libfreetype-dev'
SRC_URI[libfreetype-dev.md5sum] = "4bbcf361bb01c6cf5b099a1d648065c4"

LICENSE_libfreetype6 = "FTL & GPL-2.0+ & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/freetype/libfreetype6_2.11.1+dfsg-1build1_arm64.deb;name=libfreetype6'
SRC_URI[libfreetype6.md5sum] = "a6b4e4a31708206b0e9d6005a08b9edf"

PKG:${UPN} = "libfreetype6-dev"
