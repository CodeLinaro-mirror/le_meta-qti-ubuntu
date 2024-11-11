UBUNTU_PACKAGE_LIST = "srt"
LICENSE_libsrt-gnutls-dev = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/srt/libsrt-gnutls-dev_1.4.4-4_arm64.deb;name=libsrt-gnutls-dev"
SRC_URI[libsrt-gnutls-dev.md5sum] = "c20927e9b4960de68f5fa2ec38940cca"

LICENSE_libsrt-openssl-dev = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/srt/libsrt-openssl-dev_1.4.4-4_arm64.deb;name=libsrt-openssl-dev"
SRC_URI[libsrt-openssl-dev.md5sum] = "11d628a9ea647c81399249a28ead28da"

LICENSE_libsrt1.4-gnutls = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/srt/libsrt1.4-gnutls_1.4.4-4_arm64.deb;name=libsrt1.4-gnutls"
SRC_URI[libsrt1.4-gnutls.md5sum] = "ed2698b5cf9fdd38df2288d4ae3f7c2d"

LICENSE_libsrt1.4-openssl = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/srt/libsrt1.4-openssl_1.4.4-4_arm64.deb;name=libsrt1.4-openssl"
SRC_URI[libsrt1.4-openssl.md5sum] = "527a1e0e88bc5f5f4b4615835d7e391b"

LICENSE_srt-tools = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/srt/srt-tools_1.4.4-4_arm64.deb;name=srt-tools"
SRC_URI[srt-tools.md5sum] = "83bea7a276cb54963a645b93c325be18"


PKG:${UPN} = "srt-tools"
