
UBUNTU_PACKAGE_LIST = "libdap27 libdap-dev"
LICENSE_libdap27 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdap/libdap27_3.20.9-1_arm64.deb;name=libdap27'
SRC_URI[libdap27.md5sum] = "1ed7e1049bae5fb8de3189e0e45dbc5f"

LICENSE_libdap-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdap/libdap-dev_3.20.9-1_arm64.deb;name=libdap-dev'
SRC_URI[libdap-dev.md5sum] = "5638eb8547b1ea206db994b7574fb98a"

PKG:${UPN} = "libdap27"
