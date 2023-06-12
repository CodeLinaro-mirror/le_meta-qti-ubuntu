
UBUNTU_PACKAGE_LIST = "libkmod2 libkmod-dev"
LICENSE_libkmod2 = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/kmod/libkmod2_29-1ubuntu1_arm64.deb;name=libkmod2'
SRC_URI[libkmod2.md5sum] = "18711feeb03899c5f93ad060cd2dd601"

LICENSE_libkmod-dev = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/kmod/libkmod-dev_29-1ubuntu1_arm64.deb;name=libkmod-dev'
SRC_URI[libkmod-dev.md5sum] = "2236249a0fa2fd0f4f9c3ccda6de870e"

PKG:${UPN} = "libkmod2"
