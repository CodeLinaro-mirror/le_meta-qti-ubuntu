UBUNTU_PACKAGE_LIST = "libcdio-paranoia"
LICENSE_cd-paranoia = "GPL-3.0+ & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcdio-paranoia/cd-paranoia_10.2+2.0.0-1build3_arm64.deb;name=cd-paranoia"
SRC_URI[cd-paranoia.md5sum] = "38123aa0c27795562c22d6840077c762"

LICENSE_libcdio-cdda-dev = "GPL-3.0+ & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcdio-paranoia/libcdio-cdda-dev_10.2+2.0.0-1build3_arm64.deb;name=libcdio-cdda-dev"
SRC_URI[libcdio-cdda-dev.md5sum] = "f224c97efddce80f6485819a1273e024"

LICENSE_libcdio-cdda2 = "GPL-3.0+ & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio-paranoia/libcdio-cdda2_10.2+2.0.0-1build3_arm64.deb;name=libcdio-cdda2"
SRC_URI[libcdio-cdda2.md5sum] = "0fd6e21746c6b545e11a93596d29e294"

LICENSE_libcdio-paranoia-dev = "GPL-3.0+ & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcdio-paranoia/libcdio-paranoia-dev_10.2+2.0.0-1build3_arm64.deb;name=libcdio-paranoia-dev"
SRC_URI[libcdio-paranoia-dev.md5sum] = "af31af780bb65bbd89e71f4e301be499"

LICENSE_libcdio-paranoia2 = "GPL-3.0+ & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio-paranoia/libcdio-paranoia2_10.2+2.0.0-1build3_arm64.deb;name=libcdio-paranoia2"
SRC_URI[libcdio-paranoia2.md5sum] = "721738ffee73ba56d4c56dc3fd06f64e"


PKG:${UPN} = "libcdio-paranoia2"
