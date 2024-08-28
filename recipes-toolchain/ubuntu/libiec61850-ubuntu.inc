UBUNTU_PACKAGE_LIST = "libiec61850"
LICENSE_libiec61883-0 = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libiec61883/libiec61883-0_1.2.0-4build3_arm64.deb;name=libiec61883-0"
SRC_URI[libiec61883-0.md5sum] = "44115446f8a010198afc375e7f1269d7"

LICENSE_libiec61883-dev = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libiec61883/libiec61883-dev_1.2.0-4build3_arm64.deb;name=libiec61883-dev"
SRC_URI[libiec61883-dev.md5sum] = "6a69b65c610cd53b5ace57ebca0b705c"


PKG:${UPN} = "libiec61883-0"
