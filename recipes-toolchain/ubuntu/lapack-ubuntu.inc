
UBUNTU_PACKAGE_LIST = "liblapack3 liblapack64-3 liblapacke liblapacke64 liblapacke-dev liblapacke64-dev libtmglib3 libtmglib64-3 libtmglib-dev libtmglib64-dev liblapack-dev liblapack64-dev libblas3 libblas64-3 libblas-dev libblas64-dev"
LICENSE_liblapack3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapack3_3.10.0-2ubuntu1_arm64.deb;name=liblapack3'
SRC_URI[liblapack3.md5sum] = "d3a8b402aa813fc4b86c0417fbb8d442"

LICENSE_liblapack64-3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapack64-3_3.10.0-2ubuntu1_arm64.deb;name=liblapack64-3'
SRC_URI[liblapack64-3.md5sum] = "4159d70a802c2e88465b910b500c5374"

LICENSE_liblapacke = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapacke_3.10.0-2ubuntu1_arm64.deb;name=liblapacke'
SRC_URI[liblapacke.md5sum] = "e0e6e7e2e2e69fb5bde93d091946c860"

LICENSE_liblapacke64 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapacke64_3.10.0-2ubuntu1_arm64.deb;name=liblapacke64'
SRC_URI[liblapacke64.md5sum] = "599e1afac856e052c1568a0ed38870a2"

LICENSE_liblapacke-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapacke-dev_3.10.0-2ubuntu1_arm64.deb;name=liblapacke-dev'
SRC_URI[liblapacke-dev.md5sum] = "e8b8be97c318f531e185006747fb6f44"

LICENSE_liblapacke64-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapacke64-dev_3.10.0-2ubuntu1_arm64.deb;name=liblapacke64-dev'
SRC_URI[liblapacke64-dev.md5sum] = "faf6525951454097c085c062a2e6343c"

LICENSE_libtmglib3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libtmglib3_3.10.0-2ubuntu1_arm64.deb;name=libtmglib3'
SRC_URI[libtmglib3.md5sum] = "a0cc21b889999d70896b5ce091aabec0"

LICENSE_libtmglib64-3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libtmglib64-3_3.10.0-2ubuntu1_arm64.deb;name=libtmglib64-3'
SRC_URI[libtmglib64-3.md5sum] = "1fadf3029c052eace1406ba4208794fe"

LICENSE_libtmglib-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libtmglib-dev_3.10.0-2ubuntu1_arm64.deb;name=libtmglib-dev'
SRC_URI[libtmglib-dev.md5sum] = "2a2d1b68c61f488f5b43a84efc871324"

LICENSE_libtmglib64-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libtmglib64-dev_3.10.0-2ubuntu1_arm64.deb;name=libtmglib64-dev'
SRC_URI[libtmglib64-dev.md5sum] = "bc6192fcb00dfb273591f431d7f3745e"

LICENSE_liblapack-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapack-dev_3.10.0-2ubuntu1_arm64.deb;name=liblapack-dev'
SRC_URI[liblapack-dev.md5sum] = "49dd2e83b023d9e18bacd8552379d632"

LICENSE_liblapack64-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/liblapack64-dev_3.10.0-2ubuntu1_arm64.deb;name=liblapack64-dev'
SRC_URI[liblapack64-dev.md5sum] = "98920651735bd43ec486793766101f0b"

LICENSE_libblas3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libblas3_3.10.0-2ubuntu1_arm64.deb;name=libblas3'
SRC_URI[libblas3.md5sum] = "7aaa0843efc9598dc7e4c0b93655a26c"

LICENSE_libblas64-3 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libblas64-3_3.10.0-2ubuntu1_arm64.deb;name=libblas64-3'
SRC_URI[libblas64-3.md5sum] = "363916aab48e428e105427948e7691ce"

LICENSE_libblas-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libblas-dev_3.10.0-2ubuntu1_arm64.deb;name=libblas-dev'
SRC_URI[libblas-dev.md5sum] = "6704113bb8a5eb8ca21beb5333eb49d2"

LICENSE_libblas64-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lapack/libblas64-dev_3.10.0-2ubuntu1_arm64.deb;name=libblas64-dev'
SRC_URI[libblas64-dev.md5sum] = "6d5e113330ade972c775bc1f08f262ff"

PKG:${UPN} = "liblapack3"
