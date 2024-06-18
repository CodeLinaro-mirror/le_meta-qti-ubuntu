 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/aom/libaom-dev_3.3.0-1_arm64.deb;name=libaom-dev"
SRC_URI[libaom-dev.md5sum] = "31307f84a4e33e6f2fb35227c145990b"
LICENSE_libaom-dev = "BSD-2-clause & public-domain-md5 & BSD-3-clause & ISC & Expat & ISC"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/aom/libaom3_3.3.0-1_arm64.deb;name=libaom3"
SRC_URI[libaom3.md5sum] = "6c3fa696426fa920045533cbd770457b"
LICENSE_libaom3 = "BSD-2-clause & public-domain-md5 & BSD-3-clause & ISC & Expat & ISC"

PKG:${UPN} = "libaom3"
