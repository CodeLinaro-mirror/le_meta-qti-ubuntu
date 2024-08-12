 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/ceres-solver/libceres-dev_2.0.0+dfsg1-5_arm64.deb;name=libceres-dev"
SRC_URI[libceres-dev.md5sum] = "2ca8c73f28e65b47c84eaf895a5f1086"
LICENSE_libceres-dev = "BSD-3-Clause & Expat & Apache-2"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/ceres-solver/libceres2_2.0.0+dfsg1-5_arm64.deb;name=libceres2"
SRC_URI[libceres2.md5sum] = "f79c4983c58957f38e843f43ff92536d"
LICENSE_libceres2 = "BSD-3-Clause & Expat & Apache-2"

PKG:${UPN} = "libceres2"
