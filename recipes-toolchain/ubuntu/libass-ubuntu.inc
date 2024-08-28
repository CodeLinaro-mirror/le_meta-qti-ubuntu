UBUNTU_PACKAGE_LIST = "libass"
LICENSE_libass-dev = "ISC & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libass/libass-dev_0.15.2-1_arm64.deb;name=libass-dev"
SRC_URI[libass-dev.md5sum] = "f6464264444c9ccd6a65dab978d78136"

LICENSE_libass9 = "ISC & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libass/libass9_0.15.2-1_arm64.deb;name=libass9"
SRC_URI[libass9.md5sum] = "8f85eb5ccb144db1b9989a768f492a52"


PKG:${UPN} = "libass9"
