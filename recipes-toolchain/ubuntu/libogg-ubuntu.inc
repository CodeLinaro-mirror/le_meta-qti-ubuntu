
UBUNTU_PACKAGE_LIST = "libogg-dev libogg0"
LICENSE_libogg-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libo/libogg/libogg-dev_1.3.5-0ubuntu3_arm64.deb;name=libogg-dev'
SRC_URI[libogg-dev.md5sum] = "980bd65db78b5e49d72c08c2427f9983"

LICENSE_libogg0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libo/libogg/libogg0_1.3.5-0ubuntu3_arm64.deb;name=libogg0'
SRC_URI[libogg0.md5sum] = "7ff888f7545b0619ba1c1fae1860bdf4"

PKG:${UPN} = "libogg-dev"
