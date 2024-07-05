
UBUNTU_PACKAGE_LIST = "libgeos3.10.2 libgeos++-dev libgeos-dev"
LICENSE_libgeos3.10.2 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/geos/libgeos3.10.2_3.10.2-1_arm64.deb;name=libgeos3.10.2'
SRC_URI[libgeos3.10.2.md5sum] = "611954b1d8ec07553503e66ea681c886"

LICENSE_libgeos++-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/geos/libgeos++-dev_3.10.2-1_arm64.deb;name=libgeos++-dev'
SRC_URI[libgeos++-dev.md5sum] = "d788c1cea02ee511c2f5f692d4892bdd"

LICENSE_libgeos-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/geos/libgeos-dev_3.10.2-1_arm64.deb;name=libgeos-dev'
SRC_URI[libgeos-dev.md5sum] = "e536b93dfd80dbe5fdd6dd535aaaeffe"

LICENSE_libgeos-c1v5 = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/geos/libgeos-c1v5_3.10.2-1_arm64.deb;name=libgeos-c1v5"
SRC_URI[libgeos-c1v5.md5sum] = "929aa857b1f4bf4b0b64fd23bcfa59c9"

PKG:${UPN} = "libgeos3.10.2"
