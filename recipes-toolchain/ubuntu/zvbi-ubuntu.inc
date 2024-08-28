UBUNTU_PACKAGE_LIST = "zvbi"
LICENSE_libzvbi-common = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zvbi/libzvbi-common_0.2.35-19_all.deb;name=libzvbi-common"
SRC_URI[libzvbi-common.md5sum] = "390661ea680deb844ee397fdd0d260f4"

LICENSE_libzvbi-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zvbi/libzvbi-dev_0.2.35-19_arm64.deb;name=libzvbi-dev"
SRC_URI[libzvbi-dev.md5sum] = "3e1de55e70bcfd71c5c7f62c347b3412"

LICENSE_libzvbi0 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zvbi/libzvbi0_0.2.35-19_arm64.deb;name=libzvbi0"
SRC_URI[libzvbi0.md5sum] = "86a454a86786cf68602fe63c1e2c471c"

LICENSE_zvbi = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zvbi/zvbi_0.2.35-19_arm64.deb;name=zvbi"
SRC_URI[zvbi.md5sum] = "3dd015ad3ac8f1b482bfb9d0630d7079"


PKG:${UPN} = "zvbi"
