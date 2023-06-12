
UBUNTU_PACKAGE_LIST = "binutils-aarch64-linux-gnu binutils-common binutils-dev libbinutils libctf0 libctf-nobfd0 binutils"
LICENSE_binutils-aarch64-linux-gnu = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/binutils-aarch64-linux-gnu_2.38-3ubuntu1_arm64.deb;name=binutils-aarch64-linux-gnu'
SRC_URI[binutils-aarch64-linux-gnu.md5sum] = "a922189057baff1a59f276112bc5e9f3"

LICENSE_binutils-common = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/binutils-common_2.38-3ubuntu1_arm64.deb;name=binutils-common'
SRC_URI[binutils-common.md5sum] = "f6a3ca9ea6bf16b5c660515fae0b661a"

LICENSE_binutils-dev = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/binutils-dev_2.38-3ubuntu1_arm64.deb;name=binutils-dev'
SRC_URI[binutils-dev.md5sum] = "92b13561fb2dbeb21d47aa690a10ac46"

LICENSE_libbinutils = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/libbinutils_2.38-3ubuntu1_arm64.deb;name=libbinutils'
SRC_URI[libbinutils.md5sum] = "7d6a0cf713e6a4d714c6ca0d045a86cf"

LICENSE_libctf0 = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/libctf0_2.38-3ubuntu1_arm64.deb;name=libctf0'
SRC_URI[libctf0.md5sum] = "4e6a06f228f3edc22a183dc0ee2d0876"

LICENSE_libctf-nobfd0 = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/libctf-nobfd0_2.38-3ubuntu1_arm64.deb;name=libctf-nobfd0'
SRC_URI[libctf-nobfd0.md5sum] = "572d23563f49661e80b7995e8a1523d2"

LICENSE_binutils = " GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/binutils/binutils_2.38-3ubuntu1_arm64.deb;name=binutils'
SRC_URI[binutils.md5sum] = "34b77cc765e145223d99fa735c4efd75"

PKG:${UPN} = "binutils-aarch64-linux-gnu"
