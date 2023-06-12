
UBUNTU_PACKAGE_LIST = "liblz4-dev liblz4-1"
LICENSE_liblz4-dev = "BSD-2-clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lz4/liblz4-dev_1.9.3-2build2_arm64.deb;name=liblz4-dev'
SRC_URI[liblz4-dev.md5sum] = "059bb943697c56cb78051b15d5e31314"

LICENSE_liblz4-1 = "BSD-2-clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lz4/liblz4-1_1.9.3-2build2_arm64.deb;name=liblz4-1'
SRC_URI[liblz4-1.md5sum] = "2df0c4f7938941eb9b72491ec76ad3e0"

PKG:${UPN} = "liblz4-dev"
