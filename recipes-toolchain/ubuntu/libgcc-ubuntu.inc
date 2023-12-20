
UBUNTU_PACKAGE_LIST = "libgcc-s1-arm64-cross libgcc-11-dev-arm64-cross"
LICENSE_libgcc-s1-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libgcc-s1-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libgcc-s1-arm64-cross'
SRC_URI[libgcc-s1-arm64-cross.md5sum] = "9a2db2f3023406f4d3b60ae3aa4ab39c"

LICENSE_libgcc-11-dev-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-11-cross/libgcc-11-dev-arm64-cross_11.2.0-17ubuntu1cross1_all.deb;name=libgcc-11-dev-arm64-cross'
SRC_URI[libgcc-11-dev-arm64-cross.md5sum] = "ddb7553efe7c5cbb9051066d43577c2b"

PKG:${UPN} = "libgcc-s1"
