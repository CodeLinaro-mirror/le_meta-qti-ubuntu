
UBUNTU_PACKAGE_LIST = "libxfixes3 libxfixes-dev"
LICENSE_libxfixes3 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxfixes/libxfixes3_6.0.0-1_arm64.deb;name=libxfixes3'
SRC_URI[libxfixes3.md5sum] = "1e90eea6039ecf33cee0b368cec2cf6b"

LICENSE_libxfixes-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxfixes/libxfixes-dev_6.0.0-1_arm64.deb;name=libxfixes-dev'
SRC_URI[libxfixes-dev.md5sum] = "897ad8ae24a415acf73cd97388f53d00"

PKG:${UPN} = "libxfixes3"
