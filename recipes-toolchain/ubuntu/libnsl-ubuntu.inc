
UBUNTU_PACKAGE_LIST = "libnsl2 libnsl-dev"
LICENSE_libnsl2 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libn/libnsl/libnsl2_1.3.0-2build2_arm64.deb;name=libnsl2'
SRC_URI[libnsl2.md5sum] = "c80243a8acf7684f280c01b13cd0fd7a"

LICENSE_libnsl-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libn/libnsl/libnsl-dev_1.3.0-2build2_arm64.deb;name=libnsl-dev'
SRC_URI[libnsl-dev.md5sum] = "5a8e5411b34bdf5dd34762d1eb1534f2"

PKG:${UPN} = "libnsl2"
