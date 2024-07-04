 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/llvm-toolchain-14/libomp-14-dev_14.0.0-1ubuntu1_arm64.deb;name=libomp-14-dev"
SRC_URI[libomp-14-dev.md5sum] = "ff9dafccd9766371b5ecc6a1d9240ea6"
LICENSE_libomp-14-dev = "APACHE-2-LLVM-EXCEPTIONS & MIT & solar-public-domain & BSD-3-clause & Python"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/llvm-toolchain-14/libomp5-14_14.0.0-1ubuntu1_arm64.deb;name=libomp5-14"
SRC_URI[libomp5-14.md5sum] = "ae6fa510909cf68f7524590b91bef9f7"
LICENSE_libomp5-14 = "APACHE-2-LLVM-EXCEPTIONS & MIT & solar-public-domain & BSD-3-clause & Python"

PKG:${UPN} = "libomp5-14"
