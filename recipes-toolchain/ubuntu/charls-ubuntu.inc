
UBUNTU_PACKAGE_LIST = "libcharls-dev libcharls2"
LICENSE_libcharls-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/charls/libcharls-dev_2.3.4-1_arm64.deb;name=libcharls-dev'
SRC_URI[libcharls-dev.md5sum] = "216a3cd540c651f96a3127b9d5a68b8f"

LICENSE_libcharls2 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/charls/libcharls2_2.3.4-1_arm64.deb;name=libcharls2'
SRC_URI[libcharls2.md5sum] = "c69999a39e78f0232e69d90aef3e0fb7"

PKG:${UPN} = "libcharls-dev"
