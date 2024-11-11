 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/snappy/libsnappy-dev_1.1.8-1build3_arm64.deb;name=libsnappy-dev"
SRC_URI[libsnappy-dev.md5sum] = "f58cc5fdc1826611b9122be867d8f011"
LICENSE_libsnappy-dev = "BSD-3-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/snappy/libsnappy1v5_1.1.8-1build3_arm64.deb;name=libsnappy1v5"
SRC_URI[libsnappy1v5.md5sum] = "b72022c69cdaab655aec4e9d51da9a60"
LICENSE_libsnappy1v5 = "BSD-3-Clause"

PKG:${UPN} = "libsnappy1v5"
