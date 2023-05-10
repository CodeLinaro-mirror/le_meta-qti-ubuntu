
UBUNTU_PACKAGE_LIST = "libopenjp2-7-dev libopenjp2-7 libopenjpip7 libopenjp3d7"
LICENSE_libopenjp2-7-dev = "BSD-2-Clause & ZLIB & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openjpeg2/libopenjp2-7-dev_2.4.0-6_arm64.deb;name=libopenjp2-7-dev'
SRC_URI[libopenjp2-7-dev.md5sum] = "b846f5a184798245fa0929d580143fa4"

LICENSE_libopenjp2-7 = "BSD-2-Clause & ZLIB & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openjpeg2/libopenjp2-7_2.4.0-6_arm64.deb;name=libopenjp2-7'
SRC_URI[libopenjp2-7.md5sum] = "16634d922bb13a7f0be4dec15e85df72"

LICENSE_libopenjpip7 = "BSD-2-Clause & ZLIB & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openjpeg2/libopenjpip7_2.4.0-6_arm64.deb;name=libopenjpip7'
SRC_URI[libopenjpip7.md5sum] = "950cc3142b5def24a23334ce13a1da9e"

LICENSE_libopenjp3d7 = "BSD-2-Clause & ZLIB & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openjpeg2/libopenjp3d7_2.4.0-6_arm64.deb;name=libopenjp3d7'
SRC_URI[libopenjp3d7.md5sum] = "2a2562b48d7e9af95dcb15e4d9995c25"

PKG:${UPN} = "libopenjp2-7-dev"
