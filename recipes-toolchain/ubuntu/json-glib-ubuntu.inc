
UBUNTU_PACKAGE_LIST = "libjson-glib-1.0-0 libjson-glib-dev"
LICENSE_libjson-glib-1.0-0 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/json-glib/libjson-glib-1.0-0_1.6.6-1build1_arm64.deb;name=libjson-glib-1.0-0'
SRC_URI[libjson-glib-1.0-0.md5sum] = "a7a39931dd1243b528ff6ea93fa90f5d"

LICENSE_libjson-glib-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/j/json-glib/libjson-glib-dev_1.6.6-1build1_arm64.deb;name=libjson-glib-dev'
SRC_URI[libjson-glib-dev.md5sum] = "aa24becd04f82e539322627c4546dbe0"

PKG:${UPN} = "libjson-glib-1.0-0"
