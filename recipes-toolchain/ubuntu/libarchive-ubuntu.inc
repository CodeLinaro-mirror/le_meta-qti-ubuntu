
UBUNTU_PACKAGE_LIST = "libarchive13 libarchive-dev"
LICENSE_libarchive13 = "BSD-2-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/liba/libarchive/libarchive13_3.6.0-1ubuntu1_arm64.deb;name=libarchive13'
SRC_URI[libarchive13.md5sum] = "146a3751fd889db78508683cfb694ae1"

LICENSE_libarchive-dev = "BSD-2-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/liba/libarchive/libarchive-dev_3.6.0-1ubuntu1_arm64.deb;name=libarchive-dev'
SRC_URI[libarchive-dev.md5sum] = "bbcb21065e83dd833c5241d1c49c3b75"

PKG:${UPN} = "libarchive13"
