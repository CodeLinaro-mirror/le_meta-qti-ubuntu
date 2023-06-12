
UBUNTU_PACKAGE_LIST = "libsuperlu5 libsuperlu-dev"
LICENSE_libsuperlu5 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/superlu/libsuperlu5_5.3.0+dfsg1-2_arm64.deb;name=libsuperlu5'
SRC_URI[libsuperlu5.md5sum] = "66f506d1c35df446d88562d211f1ef34"

LICENSE_libsuperlu-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/superlu/libsuperlu-dev_5.3.0+dfsg1-2_arm64.deb;name=libsuperlu-dev'
SRC_URI[libsuperlu-dev.md5sum] = "d37b8d6fd36229c66957f31afde60d3a"

PKG:${UPN} = "libsuperlu5"
