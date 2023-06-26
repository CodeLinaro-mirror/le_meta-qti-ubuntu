
UBUNTU_PACKAGE_LIST = "libgeotiff5 libgeotiff-dev"

LICENSE_libgeotiff5 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgeotiff/libgeotiff5_1.7.0-2build1_arm64.deb;name=libgeotiff5'
SRC_URI[libgeotiff5.md5sum] = "3a24b22a04ce7c13439798102db966d6"

LICENSE_libgeotiff-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgeotiff/libgeotiff-dev_1.7.0-2build1_arm64.deb;name=libgeotiff-dev'
SRC_URI[libgeotiff-dev.md5sum] = "c9ea71fa0dc96d734c9b87728798c6ef"

PKG:${UPN} = "libgeotiff5"
