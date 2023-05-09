
UBUNTU_PACKAGE_LIST = "libacl1 libacl1-dev"
LICENSE_libacl1 = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/acl/libacl1_2.3.1-1_arm64.deb;name=libacl1'
SRC_URI[libacl1.md5sum] = "bb6a23c3234026b29d4cab7f97787d55"

LICENSE_libacl1-dev = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/acl/libacl1-dev_2.3.1-1_arm64.deb;name=libacl1-dev'
SRC_URI[libacl1-dev.md5sum] = "c7c3e3504642b20af4a42b44f216885d"

PKG:${UPN} = "libacl1"
