
UBUNTU_PACKAGE_LIST = "libgnutls30 libgnutls28-dev"
LICENSE_libgnutls30 = "LGPL-3.0+ or GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gnutls28/libgnutls30_3.7.3-4ubuntu1_arm64.deb;name=libgnutls30'
SRC_URI[libgnutls30.md5sum] = "783188135679a2910a409451a7852497"

LICENSE_libgnutls28-dev = "LGPL-3.0+ or GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gnutls28/libgnutls28-dev_3.7.3-4ubuntu1_arm64.deb;name=libgnutls28-dev'
SRC_URI[libgnutls28-dev.md5sum] = "6f4eaafc5d9e6557ad67b25e7caf3912"

PKG:${UPN} = "libgnutls30"
