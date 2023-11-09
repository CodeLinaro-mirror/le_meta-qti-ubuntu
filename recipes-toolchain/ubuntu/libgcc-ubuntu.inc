
UBUNTU_PACKAGE_LIST = "libgcc-s1-arm64-cross libgcc-10-dev-arm64-cross"
LICENSE_libgcc-s1-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libgcc-s1-arm64-cross_12.3.0-1ubuntu1~22.04cross1_all.deb;name=libgcc-s1-arm64-cross'
SRC_URI[libgcc-s1-arm64-cross.md5sum] = "bddb33513114397c6e27aff9d8e74281"

LICENSE_libgcc-10-dev-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gcc-10-cross/libgcc-10-dev-arm64-cross_10.5.0-1ubuntu1~22.04cross1_all.deb;name=libgcc-10-dev-arm64-cross'
SRC_URI[libgcc-10-dev-arm64-cross.md5sum] = "10f8079d03adef9a8149e928814ef5d5"

PKG:${UPN} = "libgcc-s1-arm64-cross"
