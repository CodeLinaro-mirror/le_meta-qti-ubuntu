
UBUNTU_PACKAGE_LIST = "libsasl2-dev libsasl2-modules libsasl2-2"
LICENSE_libsasl2-dev = " BSD-4-clause & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cyrus-sasl2/libsasl2-dev_2.1.27+dfsg2-3ubuntu1_arm64.deb;name=libsasl2-dev'
SRC_URI[libsasl2-dev.md5sum] = "4ea88c9cdb9705d422eae76c960dd8aa"

LICENSE_libsasl2-modules = " BSD-4-clause & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cyrus-sasl2/libsasl2-modules_2.1.27+dfsg2-3ubuntu1_arm64.deb;name=libsasl2-modules'
SRC_URI[libsasl2-modules.md5sum] = "9d41ffda19871929d906c21ae0a75133"

LICENSE_libsasl2-2 = " BSD-4-clause & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cyrus-sasl2/libsasl2-2_2.1.27+dfsg2-3ubuntu1_arm64.deb;name=libsasl2-2'
SRC_URI[libsasl2-2.md5sum] = "7a9a36e4fadc1995986a1881ff2b9ada"

PKG:${UPN} = "libsasl2-dev"
