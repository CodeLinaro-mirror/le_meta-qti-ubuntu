UBUNTU_PACKAGE_LIST = "libdecor-0"
LICENSE_libdecor-0-0 = "MIT & GPL-3.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdecor-0/libdecor-0-0_0.1.0-3build1_arm64.deb;name=libdecor-0-0"
SRC_URI[libdecor-0-0.md5sum] = "b78d43b3822951094125b9188158a073"

LICENSE_libdecor-0-dev = "MIT & GPL-3.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdecor-0/libdecor-0-dev_0.1.0-3build1_arm64.deb;name=libdecor-0-dev"
SRC_URI[libdecor-0-dev.md5sum] = "2f20204ee8cb82996440fdf7a4244256"

LICENSE_libdecor-0-plugin-1-cairo = "MIT & GPL-3.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdecor-0/libdecor-0-plugin-1-cairo_0.1.0-3build1_arm64.deb;name=libdecor-0-plugin-1-cairo"
SRC_URI[libdecor-0-plugin-1-cairo.md5sum] = "e012408f59de53b9bc44e498d4c9fff2"


PKG:${UPN} = "libdecor-0-plugin-1-cairo"
