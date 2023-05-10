
UBUNTU_PACKAGE_LIST = "libxdmcp-dev libxdmcp6"
LICENSE_libxdmcp-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxdmcp/libxdmcp-dev_1.1.3-0ubuntu5_arm64.deb;name=libxdmcp-dev'
SRC_URI[libxdmcp-dev.md5sum] = "d663d8045f1a0f72eed275446b10eebe"

LICENSE_libxdmcp6 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxdmcp/libxdmcp6_1.1.3-0ubuntu5_arm64.deb;name=libxdmcp6'
SRC_URI[libxdmcp6.md5sum] = "7bca9366ba476b2791f5f500c6e3df44"

PKG:${UPN} = "libxdmcp-dev"
