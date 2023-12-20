
UBUNTU_PACKAGE_LIST = "libatomic1 libgfortran-12-dev libgfortran5 libiberty-dev libgomp1 libitm1 liblsan0 libstdc++-11-dev libstdc++6 libtsan0"
LICENSE_libatomic1-cross = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libatomic1-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libatomic1-cross'
SRC_URI[libatomic1-cross.md5sum] = "135cfc74f8547fd0bb84b8d830ad911e"

LICENSE_libgfortran-12-dev = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libgfortran-12-dev-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libgfortran-12-dev'
SRC_URI[libgfortran-12-dev.md5sum] = "9a80e973629e2261ca14052b8d7f0949"

LICENSE_libgfortran5 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libgfortran5_12-20220319-1ubuntu1_arm64.deb;name=libgfortran5'
SRC_URI[libgfortran5.md5sum] = "46753472b102196bc74628557530230e"

LICENSE_libiberty-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libiberty/libiberty-dev_20211102-1build1_arm64.deb;name=libiberty-dev'
SRC_URI[libiberty-dev.md5sum] = "85e09c1f05c11fa344703d384140b47b"

LICENSE_libgomp1 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libgomp1-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libgomp1'
SRC_URI[libgomp1.md5sum] = "ad846c20855fffaf88e234ce2e127cdc"

LICENSE_libitm1 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libitm1-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libitm1'
SRC_URI[libitm1.md5sum] = "f685c87489fecabda4a4a71857fc0797"

LICENSE_liblsan0 = "BSD-3-Clause & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/liblsan0-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=liblsan0'
SRC_URI[liblsan0.md5sum] = "fbb875088cd33297028bdf3d7dfa85f3"

LICENSE_libstdc++6 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12-cross/libstdc++6-arm64-cross_12-20220222-1ubuntu1cross1_all.deb;name=libstdc++6'
SRC_URI[libstdc++6.md5sum] = "3966710e3880db29217e3d316be5824c"

LICENSE_libstdc++-11-dev = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-11-cross/libstdc++-11-dev-arm64-cross_11.2.0-17ubuntu1cross1_all.deb;name=libstdc++-11-dev'
SRC_URI[libstdc++-11-dev.md5sum] = "806731692e818cb9fafec5d1b9aa2ea1"

LICENSE_libtsan0 = "BSD-3-Clause & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-11-cross/libtsan0-arm64-cross_11.2.0-17ubuntu1cross1_all.deb;name=libtsan0'
SRC_URI[libtsan0.md5sum] = "9cadb7c746224bf7822661c40123f99c"

PKG:${UPN} = "gcc"
