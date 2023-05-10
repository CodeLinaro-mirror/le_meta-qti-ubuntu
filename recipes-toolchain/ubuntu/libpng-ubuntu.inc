
UBUNTU_PACKAGE_LIST = "libpng16-16 libpng-dev"
LICENSE_libpng16-16 = "libpng & BSD-3-Clause & Apache-2.0 & GPL-2+ & expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpng1.6/libpng16-16_1.6.37-3build5_arm64.deb;name=libpng16-16'
SRC_URI[libpng16-16.md5sum] = "2adece9b9ba94c538fde35c458208acb"

LICENSE_libpng-dev = "libpng & BSD-3-Clause & Apache-2.0 & GPL-2+ & expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpng1.6/libpng-dev_1.6.37-3build5_arm64.deb;name=libpng-dev'
SRC_URI[libpng-dev.md5sum] = "ca98db722e8064c775129842559a4455"

PKG:${UPN} = "libpng16-16"
