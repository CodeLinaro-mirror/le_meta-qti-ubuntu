UBUNTU_PACKAGE_LIST = "libxv"
LICENSE_libxv-dev = "HPND"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxv/libxv-dev_1.0.11-1build2_arm64.deb;name=libxv-dev"
SRC_URI[libxv-dev.md5sum] = "f1cb61599864a80fd0b03efebe397584"

LICENSE_libxv1 = "HPND"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxv/libxv1_1.0.11-1build2_arm64.deb;name=libxv1"
SRC_URI[libxv1.md5sum] = "5d554af113dfd99fe53f2143ae76b6c1"


PKG:${UPN} = "libxv1"
