
UBUNTU_PACKAGE_LIST = "libid3tag0 libid3tag0-dev"
LICENSE_libid3tag0 = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libi/libid3tag/libid3tag0_0.15.1b-14_arm64.deb;name=libid3tag0'
SRC_URI[libid3tag0.md5sum] = "4401df386eafa31cda97c57e6dbf615f"

LICENSE_libid3tag0-dev = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libi/libid3tag/libid3tag0-dev_0.15.1b-14_arm64.deb;name=libid3tag0-dev'
SRC_URI[libid3tag0-dev.md5sum] = "db8ecca114d94afda6b3560302e9d350"

PKG:${UPN} = "libid3tag0"
