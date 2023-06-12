
UBUNTU_PACKAGE_LIST = "libexpat1-dev libexpat1 expat"
LICENSE_libexpat1-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/expat/libexpat1-dev_2.4.7-1_arm64.deb;name=libexpat1-dev'
SRC_URI[libexpat1-dev.md5sum] = "3641ef9d69e24b5e5358c2db62b7b7c3"

LICENSE_libexpat1 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/expat/libexpat1_2.4.7-1_arm64.deb;name=libexpat1'
SRC_URI[libexpat1.md5sum] = "28021d522402b4c465eafa33ec25e8b3"

LICENSE_expat = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/expat/expat_2.4.7-1_arm64.deb;name=expat'
SRC_URI[expat.md5sum] = "49d41affa5761837351fffabf3f290ce"

PKG:${UPN} = "libexpat1-dev"
