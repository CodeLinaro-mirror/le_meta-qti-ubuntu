
UBUNTU_PACKAGE_LIST = "libqhull-dev libqhull8.0"
LICENSE_libqhull-dev = "Qhull & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhull-dev_2020.2-4_arm64.deb;name=libqhull-dev'
SRC_URI[libqhull-dev.md5sum] = "8899af7b16cda71f90f3861299f05910"

LICENSE_libqhull8.0 = "Qhull & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhull8.0_2020.2-4_arm64.deb;name=libqhull8.0'
SRC_URI[libqhull8.0.md5sum] = "772701d4d7424498aa434aa17d8548b9"

PKG:${UPN} = "libqhull-dev"
