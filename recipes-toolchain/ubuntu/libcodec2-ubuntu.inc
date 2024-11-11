UBUNTU_PACKAGE_LIST = "codec2"
LICENSE_codec2 = "LGPL-2.1 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/codec2/codec2_1.0.1-3_arm64.deb;name=codec2"
SRC_URI[codec2.md5sum] = "4f040488ee1cf1d108b8ec106df5cbd1"

LICENSE_codec2-examples = "LGPL-2.1 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/codec2/codec2-examples_1.0.1-3_all.deb;name=codec2-examples"
SRC_URI[codec2-examples.md5sum] = "74d0d5369c5276297678905b21a41bc9"

LICENSE_libcodec2-1.0 = "LGPL-2.1 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/codec2/libcodec2-1.0_1.0.1-3_arm64.deb;name=libcodec2-1.0"
SRC_URI[libcodec2-1.0.md5sum] = "7d148f3984be746e06cf4dec9428c240"

LICENSE_libcodec2-dev = "LGPL-2.1 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/codec2/libcodec2-dev_1.0.1-3_arm64.deb;name=libcodec2-dev"
SRC_URI[libcodec2-dev.md5sum] = "de7f60fdec613b19a7b03a39759ba5e4"


PKG:${UPN} = "libcodec2"
