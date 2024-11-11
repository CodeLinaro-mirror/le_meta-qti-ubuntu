UBUNTU_PACKAGE_LIST = "libraw1394"
LICENSE_libraw1394-11 = "LGPL-2.1+ & GPL-2.0+ & MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/libraw1394/libraw1394-11_2.1.2-2build2_arm64.deb;name=libraw1394-11"
SRC_URI[libraw1394-11.md5sum] = "c52eca55410986e48b358049e51e321f"

LICENSE_libraw1394-dev = "LGPL-2.1+ & GPL-2.0+ & MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/libraw1394/libraw1394-dev_2.1.2-2build2_arm64.deb;name=libraw1394-dev"
SRC_URI[libraw1394-dev.md5sum] = "09739340f396e94fc740cc636d802c6c"

LICENSE_libraw1394-tools = "LGPL-2.1+ & GPL-2.0+ & MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/libraw1394/libraw1394-tools_2.1.2-2build2_arm64.deb;name=libraw1394-tools"
SRC_URI[libraw1394-tools.md5sum] = "014bb566c2e5274b991f288c806a3a42"


PKG:${UPN} = "libraw1394-tools"
