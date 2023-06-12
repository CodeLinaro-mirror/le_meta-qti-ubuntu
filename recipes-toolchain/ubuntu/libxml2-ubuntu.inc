
UBUNTU_PACKAGE_LIST = "python3-libxml2 libxml2-dev libxml2-utils libxml2"
LICENSE_python3-libxml2 = "MIT-Style & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libx/libxml2/python3-libxml2_2.9.13+dfsg-1build1_arm64.deb;name=python3-libxml2'
SRC_URI[python3-libxml2.md5sum] = "301d874ed9f18ad5ddc9ed2c618c93ea"

LICENSE_libxml2-dev = "MIT-Style & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxml2/libxml2-dev_2.9.13+dfsg-1build1_arm64.deb;name=libxml2-dev'
SRC_URI[libxml2-dev.md5sum] = "631d244539e9dd66802d94e8bb8db727"

LICENSE_libxml2-utils = "MIT-Style & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxml2/libxml2-utils_2.9.13+dfsg-1build1_arm64.deb;name=libxml2-utils'
SRC_URI[libxml2-utils.md5sum] = "9f47d3cacbc95115f2d97487889ea4ea"

LICENSE_libxml2 = "MIT-Style & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxml2/libxml2_2.9.13+dfsg-1build1_arm64.deb;name=libxml2'
SRC_URI[libxml2.md5sum] = "f8696ba9f6ca11633583553cd29db38e"

PKG:${UPN} = "python3-libxml2"
