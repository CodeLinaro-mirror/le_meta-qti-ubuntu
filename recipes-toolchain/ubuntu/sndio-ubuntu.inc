UBUNTU_PACKAGE_LIST = "sndio"
LICENSE_libsndio-dev = "ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sndio/libsndio-dev_1.8.1-1.1_arm64.deb;name=libsndio-dev"
SRC_URI[libsndio-dev.md5sum] = "595d613d126f47689f3b9d0d40112408"

LICENSE_libsndio7.0 = "ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sndio/libsndio7.0_1.8.1-1.1_arm64.deb;name=libsndio7.0"
SRC_URI[libsndio7.0.md5sum] = "eb6c21e530517f5e98687a572318ce7f"

LICENSE_sndio-tools = "ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sndio/sndio-tools_1.8.1-1.1_arm64.deb;name=sndio-tools"
SRC_URI[sndio-tools.md5sum] = "80926797398bba66271bd9fced3088ed"

LICENSE_sndiod = "ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sndio/sndiod_1.8.1-1.1_arm64.deb;name=sndiod"
SRC_URI[sndiod.md5sum] = "db21f25252e03851b2d223bd33ab3261"


PKG:${UPN} = "sndiod"
