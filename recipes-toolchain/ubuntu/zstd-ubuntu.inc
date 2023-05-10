
UBUNTU_PACKAGE_LIST = "libzstd1 libzstd-dev zstd "
LICENSE_libzstd-dev = "BSD-3-clause and GPL-2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libz/libzstd/libzstd-dev_1.4.8+dfsg-3build1_arm64.deb;name=libzstd-dev'
SRC_URI[libzstd-dev.md5sum] = "4adbb91c8c304c679da5eee3634a5119"

LICENSE_zstd = "BSD-3-clause and GPL-2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libz/libzstd/zstd_1.4.8+dfsg-3build1_arm64.deb;name=zstd'
SRC_URI[zstd.md5sum] = "716a00e49dfbef35ba968bfce0ab45d5"

LICENSE_libzstd1 = "BSD-3-clause and GPL-2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libz/libzstd/libzstd1_1.4.8+dfsg-3build1_arm64.deb;name=libzstd1'
SRC_URI[libzstd1.md5sum] = "d580fde9071824087797bdc265f0edce"

PKG:${UPN} = "libzstd1"
