
UBUNTU_PACKAGE_LIST = "libltdl-dev libltdl7 libtool-bin libtool"
LICENSE_libltdl-dev = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtool/libltdl-dev_2.4.6-15build2_arm64.deb;name=libltdl-dev'
SRC_URI[libltdl-dev.md5sum] = "35e72310d66e16d389d7a65ad3bd7322"

LICENSE_libltdl7 = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtool/libltdl7_2.4.6-15build2_arm64.deb;name=libltdl7'
SRC_URI[libltdl7.md5sum] = "608f603fa221a91a0de9246cf9a5dabd"

LICENSE_libtool-bin = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtool/libtool-bin_2.4.6-15build2_arm64.deb;name=libtool-bin'
SRC_URI[libtool-bin.md5sum] = "1ae0fcd5a95f79eab5393371b1a721b8"

LICENSE_libtool = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtool/libtool_2.4.6-15build2_all.deb;name=libtool'
SRC_URI[libtool.md5sum] = "09830d0a054e6333bcbe28577ddf7f31"

PKG:${UPN} = "libltdl-dev"
