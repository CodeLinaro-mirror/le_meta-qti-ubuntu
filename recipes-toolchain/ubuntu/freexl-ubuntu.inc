
UBUNTU_PACKAGE_LIST = "libfreexl-dev libfreexl1"
LICENSE_libfreexl-dev = "MPL-1.1 or GPL-2+ or LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/freexl/libfreexl-dev_1.0.6-1_arm64.deb;name=libfreexl-dev'
SRC_URI[libfreexl-dev.md5sum] = "c645cafa1b66bc1a5236907c7be0b277"

LICENSE_libfreexl1 = "MPL-1.1 or GPL-2+ or LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/freexl/libfreexl1_1.0.6-1_arm64.deb;name=libfreexl1'
SRC_URI[libfreexl1.md5sum] = "09e87351dc54fcc2008912fc4f4fc08f"

PKG:${UPN} = "libfreexl-dev"
