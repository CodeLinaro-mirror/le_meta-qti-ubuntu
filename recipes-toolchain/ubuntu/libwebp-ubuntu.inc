
UBUNTU_PACKAGE_LIST = "libwebp7 libwebp-dev"
LICENSE_libwebp7 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwebp/libwebp7_1.2.2-2_arm64.deb;name=libwebp7'
SRC_URI[libwebp7.md5sum] = "116e743efba53c9ee7eaa8ed725c2ebd"

LICENSE_libwebp-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwebp/libwebp-dev_1.2.2-2_arm64.deb;name=libwebp-dev'
SRC_URI[libwebp-dev.md5sum] = "5517f654d6e7efbed6b829c499dd203a"

LICENSE_libwebpmux3 = ""
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwebp/libwebpmux3_1.3.2-0.4build3_arm64.deb;name=libwebpmux3'
SRC_URI[libwebpmux3.md5sum] = "7be96b5b0dcbbc542fa75775896eaf5a"

LICENSE_libwebpdemux2 = ""
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libw/libwebp/libwebpdemux2_1.2.2-2_arm64.deb;name=libwebpdemux2'
SRC_URI[libwebpdemux2.md5sum] = "5dd76fc93ed80d68cae89d7eda6ba8cf"

PKG:${UPN} = "libwebp7"
