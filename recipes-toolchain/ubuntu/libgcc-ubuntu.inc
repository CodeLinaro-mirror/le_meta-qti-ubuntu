
UBUNTU_PACKAGE_LIST = " libgcc-s1-arm64-cross libgcc-10-dev-arm64-cross"
LICENSE_libgcc-10-dev-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gcc-10-cross/libgcc-10-dev-arm64-cross_10.4.0-4ubuntu1~22.04cross1_all.deb;name=libgcc-10-dev-arm64-cross'
SRC_URI[libgcc-10-dev-arm64-cross.md5sum] = "a7cf8865ccda1e55fba4afabc8c5d8ef"

LICENSE_libgcc-s1-arm64-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libgcc-s1-arm64-cross_12.1.0-2ubuntu1~22.04cross1_all.deb;name=libgcc-s1-arm64-cross'
SRC_URI[libgcc-s1-arm64-cross.md5sum] = "c124a745006b9158e76f92b9b9ef9270"

PKG:${UPN} = " libgcc-s1-arm64-cross"
