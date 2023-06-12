
UBUNTU_PACKAGE_LIST = "libexif12 libexif-dev "
LICENSE_libexif-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libexif/libexif-dev_0.6.24-1build1_arm64.deb;name=libexif-dev'
SRC_URI[libexif-dev.md5sum] = "b1675ef1827f570a52cda061c6e424e7"

LICENSE_libexif12 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libe/libexif/libexif12_0.6.24-1build1_arm64.deb;name=libexif12'
SRC_URI[libexif12.md5sum] = "3896a27af68221d65cfd33a729422da7"

PKG:${UPN} = "libexif12"
