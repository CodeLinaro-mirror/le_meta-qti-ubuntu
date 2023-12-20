
UBUNTU_PACKAGE_LIST = "libmd0 libmd-dev"
LICENSE_libmd0 = "BSD-3-clause & BSD-3-clause-Aaron-D-Gifford & BSD-2-clause & BSD-2-clause-NetBSD & ISC & Beerware & public-domain-md4 & public-domain-md5 & public-domain-sha1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libm/libmd/libmd0_1.0.4-1build1_arm64.deb;name=libmd0'
SRC_URI[libmd0.md5sum] = "0a962221f79352a430b12a830a1c9c43"

LICENSE_libmd-dev = "BSD-3-clause & BSD-3-clause-Aaron-D-Gifford & BSD-2-clause & BSD-2-clause-NetBSD & ISC & Beerware & public-domain-md4 & public-domain-md5 & public-domain-sha1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libm/libmd/libmd-dev_1.0.4-1build1_arm64.deb;name=libmd-dev'
SRC_URI[libmd-dev.md5sum] = "6ca4a43f387c68f5139d7a683d016698"

PKG:${UPN} = "libmd0"
