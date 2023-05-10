
UBUNTU_PACKAGE_LIST = "libtheora-dev libtheora-bin libtheora0"
LICENSE_libtheora-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtheora/libtheora-dev_1.1.1+dfsg.1-15ubuntu4_arm64.deb;name=libtheora-dev'
SRC_URI[libtheora-dev.md5sum] = "c84ffc1dd239d65be1ac143305a8c419"

LICENSE_libtheora-bin = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libt/libtheora/libtheora-bin_1.1.1+dfsg.1-15ubuntu4_arm64.deb;name=libtheora-bin'
SRC_URI[libtheora-bin.md5sum] = "5575f378252729a7a055000507a61940"

LICENSE_libtheora0 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtheora/libtheora0_1.1.1+dfsg.1-15ubuntu4_arm64.deb;name=libtheora0'
SRC_URI[libtheora0.md5sum] = "96a59db3db911c83ea99000dc78663a4"

PKG:${UPN} = "libtheora-dev"
