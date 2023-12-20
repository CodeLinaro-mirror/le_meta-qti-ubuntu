
UBUNTU_PACKAGE_LIST = "libopus0 libopus-dev"
LICENSE_libopus0 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/opus/libopus0_1.3.1-0.1build2_arm64.deb;name=libopus0'
SRC_URI[libopus0.md5sum] = "b1323a7f920c68a6e28498c0436988f1"

LICENSE_libopus-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/opus/libopus-dev_1.3.1-0.1build2_arm64.deb;name=libopus-dev'
SRC_URI[libopus-dev.md5sum] = "d9a57ab4296f7d919eb0f8cd4ef1e3e9"

PKG:${UPN} = "libopus0"
