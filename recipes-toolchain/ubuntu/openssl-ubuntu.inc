
UBUNTU_PACKAGE_LIST = "openssl libssl-dev libssl3 libssl3t64"
LICENSE_openssl = "Apache-2.0 & Artistic | GPL-1.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openssl/openssl_3.0.2-0ubuntu1_arm64.deb;name=openssl'
SRC_URI[openssl.md5sum] = "58bd898cfae07424eb67826561dec017"

LICENSE_libssl-dev = "Apache-2.0 & Artistic | GPL-1.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openssl/libssl-dev_3.0.2-0ubuntu1_arm64.deb;name=libssl-dev'
SRC_URI[libssl-dev.md5sum] = "ad88b3f6d88d851ef9eebbb108582274"

LICENSE_libssl3 = "Apache-2.0 & Artistic | GPL-1.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openssl/libssl3_3.0.2-0ubuntu1_arm64.deb;name=libssl3'
SRC_URI[libssl3.md5sum] = "bff7ae4df31c84019f5f6262574a6ba4"

LICENSE_libssl3t64 = ""
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openssl/libssl3t64_3.0.13-0ubuntu3_arm64.deb;name=libssl3t64'
SRC_URI[libssl3t64.md5sum] = "49620dcd4907067d4809ac0ab57bbdd0"

PKG:${UPN} = "openssl"
