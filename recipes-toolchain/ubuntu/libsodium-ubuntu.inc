UBUNTU_PACKAGE_LIST = "libsodium"
LICENSE_libsodium-dev = "ISC & BSD-2-Clause & PD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsodium/libsodium-dev_1.0.18-1build2_arm64.deb;name=libsodium-dev"
SRC_URI[libsodium-dev.md5sum] = "d9536f344b39af0a89fb5f7fe760f5d9"

LICENSE_libsodium23 = "ISC & BSD-2-Clause & PD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsodium/libsodium23_1.0.18-1build2_arm64.deb;name=libsodium23"
SRC_URI[libsodium23.md5sum] = "680e6b8d04ad7af87ace5a74f589092c"


PKG:${UPN} = "libsodium23"
