
UBUNTU_PACKAGE_LIST = "libspdlog1 libspdlog-dev"
LICENSE_libspdlog1 = " Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/spdlog/libspdlog1_1.9.2+ds-0.2_arm64.deb;name=libspdlog1'
SRC_URI[libspdlog1.md5sum] = "e74bf38a478efe7097d6f4d1551880a9"

LICENSE_libspdlog-dev = " Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/spdlog/libspdlog-dev_1.9.2+ds-0.2_arm64.deb;name=libspdlog-dev'
SRC_URI[libspdlog-dev.md5sum] = "fddd18779e783241ca27f368f26aef1a"

PKG:${UPN} = "libspdlog1"
