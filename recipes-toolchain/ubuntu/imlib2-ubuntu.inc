UBUNTU_PACKAGE_LIST = "imlib2"
LICENSE_libimlib2 = "Imlib2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/i/imlib2/libimlib2_1.7.4-1build1_arm64.deb;name=libimlib2"
SRC_URI[libimlib2.md5sum] = "446e7706b75c85c51e54e4769b79d172"

LICENSE_libimlib2-dev = "Imlib2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/i/imlib2/libimlib2-dev_1.7.4-1build1_arm64.deb;name=libimlib2-dev"
SRC_URI[libimlib2-dev.md5sum] = "4d79c069afcf2b438fa61a5d014fdab7"


PKG:${UPN} = "libimlib2"
