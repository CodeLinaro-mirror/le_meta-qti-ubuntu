
UBUNTU_PACKAGE_LIST = "libxft-dev libxft2"
LICENSE_libxft-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/x/xft/libxft-dev_2.3.4-1_arm64.deb;name=libxft-dev'
SRC_URI[libxft-dev.md5sum] = "2a9ae8831bac6a256fd7ce4d84bfd9dd"

LICENSE_libxft2 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/x/xft/libxft2_2.3.4-1_arm64.deb;name=libxft2'
SRC_URI[libxft2.md5sum] = "b4f68ac49ae3d40ce4bee65660b7a619"

PKG:${UPN} = "libxft-dev"
