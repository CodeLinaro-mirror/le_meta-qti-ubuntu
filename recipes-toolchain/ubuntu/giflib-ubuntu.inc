
UBUNTU_PACKAGE_LIST = "libgif7 libgif-dev"
LICENSE_libgif7 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/giflib/libgif7_5.1.9-2build2_arm64.deb;name=libgif7'
SRC_URI[libgif7.md5sum] = "a9d23c270bcc876f65391808d9dc0075"

LICENSE_libgif-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/giflib/libgif-dev_5.1.9-2build2_arm64.deb;name=libgif-dev'
SRC_URI[libgif-dev.md5sum] = "3ce4ab9be343f96c1943d3327a9cf23b"

PKG:${UPN} = "libgif7"
