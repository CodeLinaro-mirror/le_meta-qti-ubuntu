UBUNTU_PACKAGE_LIST = "libopenmpt"
LICENSE_libopenmpt-dev = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libo/libopenmpt/libopenmpt-dev_0.6.1-1_arm64.deb;name=libopenmpt-dev"
SRC_URI[libopenmpt-dev.md5sum] = "8d537a50b8b27d80cbeb39f958128237"

LICENSE_libopenmpt0 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libo/libopenmpt/libopenmpt0_0.6.1-1_arm64.deb;name=libopenmpt0"
SRC_URI[libopenmpt0.md5sum] = "21a8e916d46990dbf48eab826edb7f94"

LICENSE_openmpt123 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libo/libopenmpt/openmpt123_0.6.1-1_arm64.deb;name=openmpt123"
SRC_URI[openmpt123.md5sum] = "9fe010964bae35d0c029e041a3a5820e"


PKG:${UPN} = "openmpt123"
