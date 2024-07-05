
UBUNTU_PACKAGE_LIST = "libqhull8.0 libqhull-dev"
LICENSE_libqhull8.0 = "Qhull & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhull8.0_2020.2-4_arm64.deb;name=libqhull8.0'
SRC_URI[libqhull8.0.md5sum] = "772701d4d7424498aa434aa17d8548b9"

LICENSE_libqhull-dev = "Qhull & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhull-dev_2020.2-4_arm64.deb;name=libqhull-dev'
SRC_URI[libqhull-dev.md5sum] = "8899af7b16cda71f90f3861299f05910"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhull-r8.0_2020.2-4_arm64.deb;name=libqhull-r8.0"
SRC_URI[libqhull-r8.0.md5sum] = "6883db4863314f17d7393a9a03f659d2"
LICENSE_libqhull-r8.0 = "Qhull & GPL-3.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/q/qhull/libqhullcpp8.0_2020.2-4_arm64.deb;name=libqhullcpp8.0"
SRC_URI[libqhullcpp8.0.md5sum] = "b2a058eb92bc9668df85250d7db0a685"
LICENSE_libqhullcpp8.0 = "Qhull & GPL-3.0+"


PKG:${UPN} = "libqhull8.0"
