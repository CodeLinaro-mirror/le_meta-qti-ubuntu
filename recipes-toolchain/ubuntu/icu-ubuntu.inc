
UBUNTU_PACKAGE_LIST = "libicu70 icu-devtools libicu-dev"
LICENSE_libicu70 = "MIT & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/i/icu/libicu70_70.1-2_arm64.deb;name=libicu70'
SRC_URI[libicu70.md5sum] = "c43eead69abae51a25e65ba2fbdcb149"

LICENSE_icu-devtools = "MIT & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/i/icu/icu-devtools_70.1-2_arm64.deb;name=icu-devtools'
SRC_URI[icu-devtools.md5sum] = "cc907122e21998676de0d1760669121f"

LICENSE_libicu-dev = "MIT & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/i/icu/libicu-dev_70.1-2_arm64.deb;name=libicu-dev'
SRC_URI[libicu-dev.md5sum] = "822fbd17c7c973e7a18d3f45dba79434"

PKG:${UPN} = "libicu70"
