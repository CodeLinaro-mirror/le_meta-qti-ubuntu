
UBUNTU_PACKAGE_LIST = "libcap-dev libcap2"
LICENSE_libcap-dev = "BSD-3-clause | GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcap2/libcap-dev_2.44-1build3_arm64.deb;name=libcap-dev'
SRC_URI[libcap-dev.md5sum] = "48a731f44db53df88c420dc32057cb1e"

LICENSE_libcap2 = "BSD-3-clause | GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcap2/libcap2_2.44-1build3_arm64.deb;name=libcap2'
SRC_URI[libcap2.md5sum] = "c7b2af2efffeb865de55c3040453d483"

PKG:${UPN} = "libcap-dev"
