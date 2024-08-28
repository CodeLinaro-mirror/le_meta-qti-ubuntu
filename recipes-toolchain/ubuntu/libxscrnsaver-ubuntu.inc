UBUNTU_PACKAGE_LIST = "libxscrnsaver"
LICENSE_libxss1 = "X11"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxss/libxss1_1.2.3-1build2_arm64.deb;name=libxss1"
SRC_URI[libxss1.md5sum] = "b69b2bca0b2a785bf12c00e818fc6e20"

LICENSE_libxss-dev = "X11"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxss/libxss-dev_1.2.3-1build2_arm64.deb;name=libxss-dev"
SRC_URI[libxss-dev.md5sum] = "d3406b057e3326d9bf3c20f57d90d6c8"


PKG:${UPN} = "libxss1"
