UBUNTU_PACKAGE_LIST = "twolame"
LICENSE_libtwolame-dev = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/t/twolame/libtwolame-dev_0.4.0-2build2_arm64.deb;name=libtwolame-dev"
SRC_URI[libtwolame-dev.md5sum] = "2c5f8ce764c8b86976770a1c5043e5b9"

LICENSE_libtwolame0 = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/t/twolame/libtwolame0_0.4.0-2build2_arm64.deb;name=libtwolame0"
SRC_URI[libtwolame0.md5sum] = "eddb9fe8d6081fcf80aa3e06b4c6b804"

LICENSE_twolame = "LGPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/twolame/twolame_0.4.0-2build2_arm64.deb;name=twolame"
SRC_URI[twolame.md5sum] = "80d75087cacd1abcde63c99a4b64fb9c"


PKG:${UPN} = "twolame"
