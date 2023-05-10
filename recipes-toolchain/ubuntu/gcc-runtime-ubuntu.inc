
UBUNTU_PACKAGE_LIST = "libatomic1 libgfortran-10-dev libgfortran5 libiberty-dev libgomp1 libitm1 liblsan0 libstdc++-10-dev libstdc++6 libtsan0"
LICENSE_libatomic1 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libatomic1_12-20220319-1ubuntu1_arm64.deb;name=libatomic1'
SRC_URI[libatomic1.md5sum] = "f25db6d8289c759d4b20973849be2211"

LICENSE_libgfortran-10-dev = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gcc-10/libgfortran-10-dev_10.3.0-15ubuntu1_arm64.deb;name=libgfortran-10-dev'
SRC_URI[libgfortran-10-dev.md5sum] = "8bd04200d1cfc08e9a2a0e59119b7a6c"

LICENSE_libgfortran5 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libgfortran5_12-20220319-1ubuntu1_arm64.deb;name=libgfortran5'
SRC_URI[libgfortran5.md5sum] = "46753472b102196bc74628557530230e"

LICENSE_libiberty-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libi/libiberty/libiberty-dev_20211102-1build1_arm64.deb;name=libiberty-dev'
SRC_URI[libiberty-dev.md5sum] = "85e09c1f05c11fa344703d384140b47b"

LICENSE_libgomp1 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libgomp1_12-20220319-1ubuntu1_arm64.deb;name=libgomp1'
SRC_URI[libgomp1.md5sum] = "4f91656c336f531d975ee2e2080f40db"

LICENSE_libitm1 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libitm1_12-20220319-1ubuntu1_arm64.deb;name=libitm1'
SRC_URI[libitm1.md5sum] = "8d7fa75c246501b727e0fae5b70c5c89"

LICENSE_liblsan0 = "BSD-3-Clause & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/liblsan0_12-20220319-1ubuntu1_arm64.deb;name=liblsan0'
SRC_URI[liblsan0.md5sum] = "603e322261d9016f77bcb85749df83c1"

LICENSE_libstdc++-10-dev = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gcc-10/libstdc++-10-dev_10.3.0-15ubuntu1_arm64.deb;name=libstdc++-10-dev'
SRC_URI[libstdc++-10-dev.md5sum] = "986afc60053140a90b8105bb4556dc30"

LICENSE_libstdc++6 = "GPL-3.0-with-GCC-exception-3.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-12/libstdc++6_12-20220319-1ubuntu1_arm64.deb;name=libstdc++6'
SRC_URI[libstdc++6.md5sum] = "47ef7ad4603339fb1ffc403ee200ebda"

LICENSE_libtsan0 = "BSD-3-Clause & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gcc-11/libtsan0_11.2.0-19ubuntu1_arm64.deb;name=libtsan0'
SRC_URI[libtsan0.md5sum] = "dfbbe56e9acdd2092d3d677aa5562373"

PKG:${UPN} = "libatomic1"
