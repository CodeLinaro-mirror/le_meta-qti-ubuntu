UBUNTU_PACKAGE_LIST = "libprotobuf23"
LICENSE_libprotobuf23 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/protobuf/libprotobuf23_3.12.4-1ubuntu7_arm64.deb;name=libprotobuf23"
SRC_URI[libprotobuf23.md5sum] = "0c12ea3b899d52c1e4b458ad3496ac1d"


PKG:${UPN} = "libprotobuf23"
