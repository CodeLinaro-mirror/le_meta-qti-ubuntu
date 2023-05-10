
UBUNTU_PACKAGE_LIST = "libjsoncpp25 libjsoncpp-dev"
LICENSE_libjsoncpp25 = "MIT | PD & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjsoncpp/libjsoncpp25_1.9.5-3_arm64.deb;name=libjsoncpp25'
SRC_URI[libjsoncpp25.md5sum] = "8829f35efbc103ca52035fdf53579fb0"

LICENSE_libjsoncpp-dev = "MIT | PD & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjsoncpp/libjsoncpp-dev_1.9.5-3_arm64.deb;name=libjsoncpp-dev'
SRC_URI[libjsoncpp-dev.md5sum] = "ec02a03dcbb61ced75fce85bf0bc9ad2"

PKG:${UPN} = "libjsoncpp25"
