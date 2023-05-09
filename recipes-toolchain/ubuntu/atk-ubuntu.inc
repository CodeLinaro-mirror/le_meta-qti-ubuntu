
UBUNTU_PACKAGE_LIST = "libatk1.0-data libatk1.0-dev gir1.2-atk-1.0 libatk1.0-0"
LICENSE_libatk1.0-data = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/atk1.0/libatk1.0-data_2.36.0-3build1_all.deb;name=libatk1.0-data'
SRC_URI[libatk1.0-data.md5sum] = "62683a2a1c812c3ffa710944d3b18e36"

LICENSE_libatk1.0-dev = " GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/atk1.0/libatk1.0-dev_2.36.0-3build1_arm64.deb;name=libatk1.0-dev'
SRC_URI[libatk1.0-dev.md5sum] = "dd80bf0d8ab032a0a539995f1438be82"

LICENSE_gir1.2-atk-1.0 = " GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/atk1.0/gir1.2-atk-1.0_2.36.0-3build1_arm64.deb;name=gir1.2-atk-1.0'
SRC_URI[gir1.2-atk-1.0.md5sum] = "9e6633d4ec7f31d78cbaa186ea8bfe2c"

LICENSE_libatk1.0-0 = " GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/atk1.0/libatk1.0-0_2.36.0-3build1_arm64.deb;name=libatk1.0-0'
SRC_URI[libatk1.0-0.md5sum] = "820766cecb1c0c36f77e22e4ee4a41b2"

PKG:${UPN} = "libatk1.0-data"
