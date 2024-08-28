UBUNTU_PACKAGE_LIST = "openal-soft"
LICENSE_libopenal-data = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openal-soft/libopenal-data_1.19.1-2build3_all.deb;name=libopenal-data"
SRC_URI[libopenal-data.md5sum] = "326696a7b41c605391304f5c9eb3a07a"

LICENSE_libopenal-dev = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openal-soft/libopenal-dev_1.19.1-2build3_arm64.deb;name=libopenal-dev"
SRC_URI[libopenal-dev.md5sum] = "3a832750ce265fe028237770a9213c3f"

LICENSE_libopenal1 = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openal-soft/libopenal1_1.19.1-2build3_arm64.deb;name=libopenal1"
SRC_URI[libopenal1.md5sum] = "e529ba3136134b2dbb2955966bb72764"

LICENSE_makehrtf = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openal-soft/makehrtf_1.19.1-2build3_arm64.deb;name=makehrtf"
SRC_URI[makehrtf.md5sum] = "9d473ca4de2f17ec1f580ffe91167446"

LICENSE_openal-info = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openal-soft/openal-info_1.19.1-2build3_arm64.deb;name=openal-info"
SRC_URI[openal-info.md5sum] = "62b9f8c5cf6c90ceaeefd3fe8584a234"


PKG:${UPN} = "openal-info"
