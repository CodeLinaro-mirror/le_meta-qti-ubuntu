
UBUNTU_PACKAGE_LIST = "libtiff5 libtiff-dev  libtiff5-dev libtiffxx5 libtiff-tools libtiff-opengl"
LICENSE_libtiff5 = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tiff/libtiff5_4.3.0-6_arm64.deb;name=libtiff5'
SRC_URI[libtiff5.md5sum] = "3286bfcb9ce6eccf6e70638beec2e927"

LICENSE_libtiff-dev = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tiff/libtiff-dev_4.3.0-6_arm64.deb;name=libtiff-dev'
SRC_URI[libtiff-dev.md5sum] = "da780a5f3d0d9a6ea606407910623cf6"

LICENSE_libtiff5-dev = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tiff/libtiff5-dev_4.3.0-6_arm64.deb;name=libtiff5-dev'
SRC_URI[libtiff5-dev.md5sum] = "b763565bf1589e8fa50a5fa2c99de66f"

LICENSE_libtiffxx5 = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tiff/libtiffxx5_4.3.0-6_arm64.deb;name=libtiffxx5'
SRC_URI[libtiffxx5.md5sum] = "d6fc3f062c4a38cb983baf24fd1ea616"

LICENSE_libtiff-tools = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tiff/libtiff-tools_4.3.0-6_arm64.deb;name=libtiff-tools'
SRC_URI[libtiff-tools.md5sum] = "d474a379aa9f3ea620415166532424d1"

LICENSE_libtiff-opengl = "MIT Variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tiff/libtiff-opengl_4.3.0-6_arm64.deb;name=libtiff-opengl'
SRC_URI[libtiff-opengl.md5sum] = "f425ae35ae9f7b709309dcbb1ceb8c8d"

PKG:${UPN} = "libtiff5"
