
UBUNTU_PACKAGE_LIST = "libasound2 libatopology-dev libatopology2 libasound2-plugin-smixer libasound2-dev"
LICENSE_libasound2 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-lib/libasound2_1.2.6.1-1ubuntu1_arm64.deb;name=libasound2'
SRC_URI[libasound2.md5sum] = "ae837703d9d3e26b8571a78ff35a7181"

LICENSE_libatopology-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-lib/libatopology-dev_1.2.6.1-1ubuntu1_arm64.deb;name=libatopology-dev'
SRC_URI[libatopology-dev.md5sum] = "52d39621fabade9cb356c052d818f8b6"

LICENSE_libatopology2 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-lib/libatopology2_1.2.6.1-1ubuntu1_arm64.deb;name=libatopology2'
SRC_URI[libatopology2.md5sum] = "46f8b87d2a0e75554413140500712d8e"

LICENSE_libasound2-plugin-smixer = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/alsa-lib/libasound2-plugin-smixer_1.2.6.1-1ubuntu1_arm64.deb;name=libasound2-plugin-smixer'
SRC_URI[libasound2-plugin-smixer.md5sum] = "242ef0d2be07e5e0ba7e012382fb3bbe"

LICENSE_libasound2-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-lib/libasound2-dev_1.2.6.1-1ubuntu1_arm64.deb;name=libasound2-dev'
SRC_URI[libasound2-dev.md5sum] = "feea15a22174a77f9474b890b616bb60"

PKG:${UPN} = "libasound2"
