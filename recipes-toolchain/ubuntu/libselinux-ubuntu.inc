
UBUNTU_PACKAGE_LIST = "python3-selinux libselinux1-dev libselinux1"
LICENSE_python3-selinux = "PD & GPL-2.0 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libs/libselinux/python3-selinux_3.3-1build2_arm64.deb;name=python3-selinux'
SRC_URI[python3-selinux.md5sum] = "ab0fe287b219b4a4997af936683b2fb7"

LICENSE_libselinux1-dev = "PD & GPL-2.0 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libselinux/libselinux1-dev_3.3-1build2_arm64.deb;name=libselinux1-dev'
SRC_URI[libselinux1-dev.md5sum] = "520414b2e13adced6604b9404666cb39"

LICENSE_libselinux1 = "PD & GPL-2.0 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libselinux/libselinux1_3.3-1build2_arm64.deb;name=libselinux1'
SRC_URI[libselinux1.md5sum] = "dc84efd674b61a9a8c95652aca1815b7"

PKG:${UPN} = "python3-selinux"
