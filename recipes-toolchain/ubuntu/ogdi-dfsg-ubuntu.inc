
UBUNTU_PACKAGE_LIST = "libogdi4.1 libogdi-dev"
LICENSE_libogdi4.1 = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/ogdi-dfsg/libogdi4.1_4.1.0+ds-5_arm64.deb;name=libogdi4.1'
SRC_URI[libogdi4.1.md5sum] = "5fba5daf8f5229bea001a36d1a1dbf7c"

LICENSE_libogdi-dev = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/ogdi-dfsg/libogdi-dev_4.1.0+ds-5_arm64.deb;name=libogdi-dev'
SRC_URI[libogdi-dev.md5sum] = "81a5fa726166881fe887a9b493f9fa31"

PKG:${UPN} = "libogdi4.1"
