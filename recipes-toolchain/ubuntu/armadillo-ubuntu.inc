
UBUNTU_PACKAGE_LIST = "libarmadillo10 libarmadillo-dev"
LICENSE_libarmadillo10 = "Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/armadillo/libarmadillo10_10.8.2+dfsg-1_arm64.deb;name=libarmadillo10'
SRC_URI[libarmadillo10.md5sum] = "d5c418f95deb6acdf59392f3af0b2978"

LICENSE_libarmadillo-dev = "Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/armadillo/libarmadillo-dev_10.8.2+dfsg-1_arm64.deb;name=libarmadillo-dev'
SRC_URI[libarmadillo-dev.md5sum] = "edfa362792294287fb2e1071ecfb8dd2"

PKG:${UPN} = "libarmadillo10"
