UBUNTU_PACKAGE_LIST = "libsoxr"
LICENSE_libsoxr-dev = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoxr/libsoxr-dev_0.1.3-4build2_arm64.deb;name=libsoxr-dev"
SRC_URI[libsoxr-dev.md5sum] = "f8834d3a5ddb7431c0a13a447ce503e5"

LICENSE_libsoxr-lsr0 = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoxr/libsoxr-lsr0_0.1.3-4build2_arm64.deb;name=libsoxr-lsr0"
SRC_URI[libsoxr-lsr0.md5sum] = "22531ec0cb7d6bb6cae5321a44b29d5d"

LICENSE_libsoxr0 = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoxr/libsoxr0_0.1.3-4build2_arm64.deb;name=libsoxr0"
SRC_URI[libsoxr0.md5sum] = "abf52dd052d47c6bc73db3300d62109b"


PKG:${UPN} = "libsoxr0"
