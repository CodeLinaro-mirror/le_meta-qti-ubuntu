
UBUNTU_PACKAGE_LIST = "libglib2.0-dev libglib2.0-0"
LICENSE_libglib2.0-dev = "LGPL-2.0+ & MIT & GPL-2.0+
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/glib2.0/libglib2.0-dev_2.72.1-1_arm64.deb;name=libglib2.0-dev'
SRC_URI[libglib2.0-dev.md5sum] = "33d20006d9ec009465a2ab62225bc634"

LICENSE_libglib2.0-0 = "LGPL-2.0+ & MIT & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/glib2.0/libglib2.0-0_2.72.1-1_arm64.deb;name=libglib2.0-0'
SRC_URI[libglib2.0-0.md5sum] = "8da0b388b1558ebd87726940889d2617"

PKG:${UPN} = "libglib2.0-dev"
