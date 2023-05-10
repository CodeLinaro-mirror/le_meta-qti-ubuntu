
UBUNTU_PACKAGE_LIST = "libnghttp2-dev libnghttp2-14"
LICENSE_libnghttp2-dev = "MIT & BSD-2-clause & OFL-1.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nghttp2/libnghttp2-dev_1.43.0-1build3_arm64.deb;name=libnghttp2-dev'
SRC_URI[libnghttp2-dev.md5sum] = "acf4f35cd96ef18c506ae9d0e31bbb28"

LICENSE_libnghttp2-14 = "MIT & BSD-2-clause & OFL-1.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nghttp2/libnghttp2-14_1.43.0-1build3_arm64.deb;name=libnghttp2-14'
SRC_URI[libnghttp2-14.md5sum] = "754ae55ff255c9a81eba19b09417b419"

PKG:${UPN} = "libnghttp2-dev"
