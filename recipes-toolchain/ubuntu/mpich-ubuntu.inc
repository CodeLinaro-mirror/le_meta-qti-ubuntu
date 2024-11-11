 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/m/mpich/libmpich-dev_4.0-3_arm64.deb;name=libmpich-dev"
SRC_URI[libmpich-dev.md5sum] = "33af825eef0613a3707aae7d4913f555"
LICENSE_libmpich-dev = "BSD-like & MIT & ISC & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/m/mpich/libmpich12_4.0-3_arm64.deb;name=libmpich12"
SRC_URI[libmpich12.md5sum] = "5ae5ef50c40d8e2d8037871c3ee64e9d"
LICENSE_libmpich12 = "BSD-like & MIT & ISC & GPL-2.0+"

PKG:${UPN} = "libmpich12"
