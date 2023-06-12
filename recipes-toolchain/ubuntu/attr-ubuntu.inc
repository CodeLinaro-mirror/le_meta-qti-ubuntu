
UBUNTU_PACKAGE_LIST = "libattr1-dev libattr1"
LICENSE_libattr1-dev = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/attr/libattr1-dev_2.5.1-1build1_arm64.deb;name=libattr1-dev'
SRC_URI[libattr1-dev.md5sum] = "5419e3e9c21134df90b6084d33cc7fd4"

LICENSE_libattr1 = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/attr/libattr1_2.5.1-1build1_arm64.deb;name=libattr1'
SRC_URI[libattr1.md5sum] = "7095177416ab150bfd8a659cd809beb6"

PKG:${UPN} = "libattr1-dev"
