
UBUNTU_PACKAGE_LIST = "libslang2 libslang2-dev libslang2-modules"
LICENSE_libslang2 = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/slang2/libslang2_2.3.2-5build4_arm64.deb;name=libslang2'
SRC_URI[libslang2.md5sum] = "420df052e0348c17e408c4ca76d7303c"

LICENSE_libslang2-dev = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/slang2/libslang2-dev_2.3.2-5build4_arm64.deb;name=libslang2-dev'
SRC_URI[libslang2-dev.md5sum] = "7450b9785fee0ad7d9c7514bb0961389"

LICENSE_libslang2-modules = "GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/slang2/libslang2-modules_2.3.2-5build4_arm64.deb;name=libslang2-modules'
SRC_URI[libslang2-modules.md5sum] = "66e80a3291e3014925a952ce71bf7833"

PKG:${UPN} = "libslang2"
