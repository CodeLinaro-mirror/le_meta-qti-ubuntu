
UBUNTU_PACKAGE_LIST = "libwacom-dev libwacom9"
LICENSE_libwacom-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwacom/libwacom-dev_2.2.0-1_arm64.deb;name=libwacom-dev'
SRC_URI[libwacom-dev.md5sum] = "1b4e3d61db586d3934732f39eb5ef996"

LICENSE_libwacom9 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwacom/libwacom9_2.2.0-1_arm64.deb;name=libwacom9'
SRC_URI[libwacom9.md5sum] = "482bda596e791b8c6cd38f7a73b6a5b3"

PKG:${UPN} = "libwacom-dev"
