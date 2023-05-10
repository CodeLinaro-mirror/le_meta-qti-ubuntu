
UBUNTU_PACKAGE_LIST = "liburcu-dev liburcu8"
LICENSE_liburcu-dev = "LGPL-2.1+ & GPL-3.0+ & MIT & GPL-2.0+ & BSD-2-Clause & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libu/liburcu/liburcu-dev_0.13.1-1_arm64.deb;name=liburcu-dev'
SRC_URI[liburcu-dev.md5sum] = "fb84b07b9217f508d7880a6e53cd1c1d"

LICENSE_liburcu8 = "LGPL-2.1+ & GPL-3.0+ & MIT & GPL-2.0+ & BSD-2-Clause & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libu/liburcu/liburcu8_0.13.1-1_arm64.deb;name=liburcu8'
SRC_URI[liburcu8.md5sum] = "134321c0e997146b01ca71b14f5bb8ed"

PKG:${UPN} = "liburcu-dev"
