
UBUNTU_PACKAGE_LIST = "libjpeg-turbo8-dev libturbojpeg libturbojpeg0-dev libjpeg-turbo8"
LICENSE_libjpeg-turbo8-dev = "IJG & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjpeg-turbo/libjpeg-turbo8-dev_2.1.2-0ubuntu1_arm64.deb;name=libjpeg-turbo8-dev'
SRC_URI[libjpeg-turbo8-dev.md5sum] = "c891d1f68bd21998eab8cd19ac1295ef"

LICENSE_libturbojpeg = "IJG & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libj/libjpeg-turbo/libturbojpeg_2.1.2-0ubuntu1_arm64.deb;name=libturbojpeg'
SRC_URI[libturbojpeg.md5sum] = "e6b5e983017fc6be0710437efd5c90b1"

LICENSE_libturbojpeg0-dev = "IJG & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libj/libjpeg-turbo/libturbojpeg0-dev_2.1.2-0ubuntu1_arm64.deb;name=libturbojpeg0-dev'
SRC_URI[libturbojpeg0-dev.md5sum] = "fbcdf4fb2673f43a210d0461065b908f"

LICENSE_libjpeg-turbo8 = "IJG & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjpeg-turbo/libjpeg-turbo8_2.1.2-0ubuntu1_arm64.deb;name=libjpeg-turbo8'
SRC_URI[libjpeg-turbo8.md5sum] = "34587d7715eb8c64f534c063d2bf9e32"

PKG:${UPN} = "libjpeg-turbo8-dev"
