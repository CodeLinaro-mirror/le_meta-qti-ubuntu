UBUNTU_PACKAGE_LIST = "libavc1394"
LICENSE_libavc1394-0 = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/liba/libavc1394/libavc1394-0_0.5.4-5build2_arm64.deb;name=libavc1394-0"
SRC_URI[libavc1394-0.md5sum] = "1ec7178a50dd8513dae8c3735af485d5"

LICENSE_libavc1394-dev = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/liba/libavc1394/libavc1394-dev_0.5.4-5build2_arm64.deb;name=libavc1394-dev"
SRC_URI[libavc1394-dev.md5sum] = "48f82ca12b43837cdfde192b890c97be"

LICENSE_libavc1394-tools = "LGPL-2.1+ & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libavc1394/libavc1394-tools_0.5.4-5build2_arm64.deb;name=libavc1394-tools"
SRC_URI[libavc1394-tools.md5sum] = "b75174b5a7f718ad825a75d17cc7f9b6"


PKG:${UPN} = "libavc1394-tools"
