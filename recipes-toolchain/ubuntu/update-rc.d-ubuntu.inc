
UBUNTU_PACKAGE_LIST = "init-system-helpers"
LICENSE_init-system-helpers = " BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/i/init-system-helpers/init-system-helpers_1.62_all.deb;name=init-system-helpers'
SRC_URI[init-system-helpers.md5sum] = "9d78714dc834a0b4c267c980d6e92e73"

PKG:${UPN} = "init-system-helpers"
