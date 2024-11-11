UBUNTU_PACKAGE_LIST = "readline"
LICENSE_libreadline-dev = "GPL-3.0+ & GFDL"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/r/readline/libreadline-dev_8.1.2-1_arm64.deb;name=libreadline-dev"
SRC_URI[libreadline-dev.md5sum] = "e2e00896359ff39f83f139df97303a90"

LICENSE_libreadline8 = "GPL-3.0+ & GFDL"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/r/readline/libreadline8_8.1.2-1_arm64.deb;name=libreadline8"
SRC_URI[libreadline8.md5sum] = "e64879f5bdf0b1e4676d935580b2502d"

LICENSE_readline-common = "GPL-3.0+ & GFDL"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/r/readline/readline-common_8.1.2-1_all.deb;name=readline-common"
SRC_URI[readline-common.md5sum] = "3da5396e94130f486a30481e5b6b933b"

LICENSE_rlfe = "GPL-3.0+ & GFDL"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/readline/rlfe_8.1.2-1_arm64.deb;name=rlfe"
SRC_URI[rlfe.md5sum] = "4789294bdee60dabbaef612cd639f5c4"


PKG:${UPN} = "rlfe"
