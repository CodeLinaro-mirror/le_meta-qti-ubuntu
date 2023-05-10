
UBUNTU_PACKAGE_LIST = "libxtst-dev libxtst6"
LICENSE_libxtst-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxtst/libxtst-dev_1.2.3-1build4_arm64.deb;name=libxtst-dev'
SRC_URI[libxtst-dev.md5sum] = "1a958de46b5b082bb7f463434020d21c"

LICENSE_libxtst6 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxtst/libxtst6_1.2.3-1build4_arm64.deb;name=libxtst6'
SRC_URI[libxtst6.md5sum] = "b0faf882e75f66392e77fdc57be7cdcf"

PKG:${UPN} = "libxtst-dev"
