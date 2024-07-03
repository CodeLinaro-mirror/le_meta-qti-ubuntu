
UBUNTU_PACKAGE_LIST = "libtcl8.6 tcl8.6-dev"
LICENSE_libtcl8.6 = "TCL | TK & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tcl8.6/libtcl8.6_8.6.12+dfsg-1build1_arm64.deb;name=libtcl8.6'
SRC_URI[libtcl8.6.md5sum] = "058cab69655740d8fd8d8364e9bcf6da"

LICENSE_tcl8.6-dev = "TCL | TK & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tcl8.6/tcl8.6-dev_8.6.12+dfsg-1build1_arm64.deb;name=tcl8.6-dev'
SRC_URI[tcl8.6-dev.md5sum] = "f5f643fbefd87d681c7fe934cedbf9f5"

PKG:${UPN} = "libtcl8.6"
