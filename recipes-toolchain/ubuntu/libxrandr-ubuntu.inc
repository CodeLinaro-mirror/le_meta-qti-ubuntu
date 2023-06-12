
UBUNTU_PACKAGE_LIST = "libxrandr-dev libxrandr2"
LICENSE_libxrandr-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxrandr/libxrandr-dev_1.5.2-1build1_arm64.deb;name=libxrandr-dev'
SRC_URI[libxrandr-dev.md5sum] = "940d5e55e961155330ea0cfa33dba446"

LICENSE_libxrandr2 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxrandr/libxrandr2_1.5.2-1build1_arm64.deb;name=libxrandr2'
SRC_URI[libxrandr2.md5sum] = "281272381f1557f96a73e9edc1d469df"

PKG:${UPN} = "libxrandr-dev"
