 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libde265/libde265-dev_1.0.8-1_arm64.deb;name=libde265-dev"
SRC_URI[libde265-dev.md5sum] = "a7ea1673142d25ebc72b69f8f1ada7cb"
LICENSE_libde265-dev = "LGPL-3+ & GPL-3+ & BSD-4-clause & public-domain-1 & public-domain-2 & other-1"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libde265/libde265-examples_1.0.8-1_arm64.deb;name=libde265-examples"
SRC_URI[libde265-examples.md5sum] = "7a231158c55c159c8bf9a2a0971660c9"
LICENSE_libde265-examples = "LGPL-3+ & GPL-3+ & BSD-4-clause & public-domain-1 & public-domain-2 & other-1"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libde265/libde265-0_1.0.8-1_arm64.deb;name=libde265-0"
SRC_URI[libde265-0.md5sum] = "0921737ea4436fadd14208866209ca1e"
LICENSE_libde265-0 = "LGPL-3+ & GPL-3+ & BSD-4-clause & public-domain-1 & public-domain-2 & other-1"

PKG:${UPN} = "libde265-0"
