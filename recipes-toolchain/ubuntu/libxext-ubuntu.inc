
UBUNTU_PACKAGE_LIST = "libxext6 libxext-dev"
LICENSE_libxext6 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxext/libxext6_1.3.4-1build1_arm64.deb;name=libxext6'
SRC_URI[libxext6.md5sum] = "35c1c3d1487ddd7af558ebc6fa188d81"

LICENSE_libxext-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxext/libxext-dev_1.3.4-1build1_arm64.deb;name=libxext-dev'
SRC_URI[libxext-dev.md5sum] = "62946e44414f02fe6f4376bc0dd7ebc4"

PKG:${UPN} = "libxext6"
