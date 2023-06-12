
UBUNTU_PACKAGE_LIST = "libatk-bridge2.0-dev libatk-adaptor libatk-bridge2.0-0"
LICENSE_libatk-bridge2.0-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-atk/libatk-bridge2.0-dev_2.38.0-3_arm64.deb;name=libatk-bridge2.0-dev'
SRC_URI[libatk-bridge2.0-dev.md5sum] = "4c9f17d90917b0099bcf1f6b6f62ff34"

LICENSE_libatk-adaptor = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-atk/libatk-adaptor_2.38.0-3_arm64.deb;name=libatk-adaptor'
SRC_URI[libatk-adaptor.md5sum] = "60256f6bf20c697843d3377e694d37c1"

LICENSE_libatk-bridge2.0-0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/at-spi2-atk/libatk-bridge2.0-0_2.38.0-3_arm64.deb;name=libatk-bridge2.0-0'
SRC_URI[libatk-bridge2.0-0.md5sum] = "b57d345a3018949002c8f47b47839d63"

PKG:${UPN} = "libatk-bridge2.0-dev"
