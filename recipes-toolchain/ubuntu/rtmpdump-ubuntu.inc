
UBUNTU_PACKAGE_LIST = "librtmp-dev librtmp1"
LICENSE_librtmp-dev = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/r/rtmpdump/librtmp-dev_2.4+20151223.gitfa8646d.1-2build4_arm64.deb;name=librtmp-dev'
SRC_URI[librtmp-dev.md5sum] = "defe5b5302a8ac96e5911d0c286d79ef"

LICENSE_librtmp1 = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/r/rtmpdump/librtmp1_2.4+20151223.gitfa8646d.1-2build4_arm64.deb;name=librtmp1'
SRC_URI[librtmp1.md5sum] = "4581a4238c422ef16ce431b7f201d6fe"

PKG:${UPN} = "librtmp-dev"
