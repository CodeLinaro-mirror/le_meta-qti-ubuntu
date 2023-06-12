
UBUNTU_PACKAGE_LIST = "libtagc0 libtagc0-dev libtag1v5-vanilla libtag1v5 libtag1-dev"
LICENSE_libtagc0 = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/taglib/libtagc0_1.11.1+dfsg.1-3ubuntu3_arm64.deb;name=libtagc0'
SRC_URI[libtagc0.md5sum] = "67cf5b0fd90319713c2d6c121bf2cd73"

LICENSE_libtagc0-dev = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/taglib/libtagc0-dev_1.11.1+dfsg.1-3ubuntu3_arm64.deb;name=libtagc0-dev'
SRC_URI[libtagc0-dev.md5sum] = "218b74692b93a61d26213e83f672b17c"

LICENSE_libtag1v5-vanilla = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/taglib/libtag1v5-vanilla_1.11.1+dfsg.1-3ubuntu3_arm64.deb;name=libtag1v5-vanilla'
SRC_URI[libtag1v5-vanilla.md5sum] = "a84817d7f73837f6e8818163f1b56f70"

LICENSE_libtag1v5 = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/taglib/libtag1v5_1.11.1+dfsg.1-3ubuntu3_arm64.deb;name=libtag1v5'
SRC_URI[libtag1v5.md5sum] = "b63e323144aeae8b12d6a1355dc6ba89"

LICENSE_libtag1-dev = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/taglib/libtag1-dev_1.11.1+dfsg.1-3ubuntu3_arm64.deb;name=libtag1-dev'
SRC_URI[libtag1-dev.md5sum] = "dce2a365582cbc82cedb61a78b35aeb0"

PKG:${UPN} = "libtagc0"
