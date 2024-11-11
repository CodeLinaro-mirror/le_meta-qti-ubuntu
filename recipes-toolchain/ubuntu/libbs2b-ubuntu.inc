UBUNTU_PACKAGE_LIST = "libbs2b"
LICENSE_libbs2b-dev = "GPL-2.0+ & MIT & GPL-3.0+ & FSF-unlimited"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbs2b/libbs2b-dev_3.1.0+dfsg-2.2build1_arm64.deb;name=libbs2b-dev"
SRC_URI[libbs2b-dev.md5sum] = "98191d3a1cd8ab9ad18adf37c7d001e9"

LICENSE_libbs2b0 = "GPL-2.0+ & MIT & GPL-3.0+ & FSF-unlimited"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libb/libbs2b/libbs2b0_3.1.0+dfsg-2.2build1_arm64.deb;name=libbs2b0"
SRC_URI[libbs2b0.md5sum] = "03f617e6aac387e602743e5cfc90426c"


PKG:${UPN} = "libbs2b0"
