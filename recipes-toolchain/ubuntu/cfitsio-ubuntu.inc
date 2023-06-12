
UBUNTU_PACKAGE_LIST = "libcfitsio-dev libcfitsio9"
LICENSE_libcfitsio-dev = " MIT-Style & LGPL-2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/cfitsio/libcfitsio-dev_4.0.0-1_arm64.deb;name=libcfitsio-dev'
SRC_URI[libcfitsio-dev.md5sum] = "62887a3246d0995ec39891145df5cde1"

LICENSE_libcfitsio9 = " MIT-Style & LGPL-2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/cfitsio/libcfitsio9_4.0.0-1_arm64.deb;name=libcfitsio9'
SRC_URI[libcfitsio9.md5sum] = "fccc4f5b9ef99beb804b609091b324a7"

PKG:${UPN} = "libcfitsio-dev"
