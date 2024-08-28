UBUNTU_PACKAGE_LIST = "chromaprint"
LICENSE_libchromaprint-dev = "MIT & BSD-3-Clause & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/chromaprint/libchromaprint-dev_1.5.1-2_arm64.deb;name=libchromaprint-dev"
SRC_URI[libchromaprint-dev.md5sum] = "ab7daf0066c361fc8a23919ee6731716"

LICENSE_libchromaprint-tools = "MIT & BSD-3-Clause & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/chromaprint/libchromaprint-tools_1.5.1-2_arm64.deb;name=libchromaprint-tools"
SRC_URI[libchromaprint-tools.md5sum] = "dafd08db7aa731fe790360cf7fe6b3fb"

LICENSE_libchromaprint1 = "MIT & BSD-3-Clause & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/chromaprint/libchromaprint1_1.5.1-2_arm64.deb;name=libchromaprint1"
SRC_URI[libchromaprint1.md5sum] = "49c6f8f2c3cf8b1ec2d48d6256653fc3"


PKG:${UPN} = "libchromaprint1"
