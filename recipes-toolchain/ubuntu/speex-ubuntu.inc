
UBUNTU_PACKAGE_LIST = "libspeex1 libspeex-dev libspeexdsp1 libspeexdsp-dev"
LICENSE_libspeex1 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/speex/libspeex1_1.2~rc1.2-1.1ubuntu3_arm64.deb;name=libspeex1'
SRC_URI[libspeex1.md5sum] = "8b54ee403224ece2133b693d6c5c4d75"

LICENSE_libspeex-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/speex/libspeex-dev_1.2~rc1.2-1.1ubuntu3_arm64.deb;name=libspeex-dev'
SRC_URI[libspeex-dev.md5sum] = "0e7c921fa5a6a645ebfd95455e1c8f2f"

LICENSE_libspeexdsp1 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/speex/libspeexdsp1_1.2~rc1.2-1.1ubuntu3_arm64.deb;name=libspeexdsp1'
SRC_URI[libspeexdsp1.md5sum] = "a020f8d2beef50e524bd4a5710ab1a09"

LICENSE_libspeexdsp-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/speex/libspeexdsp-dev_1.2~rc1.2-1.1ubuntu3_arm64.deb;name=libspeexdsp-dev'
SRC_URI[libspeexdsp-dev.md5sum] = "ea34cbad140be797a63b293581e8d40c"

PKG:${UPN} = "libspeex1"
