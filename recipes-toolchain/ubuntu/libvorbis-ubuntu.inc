
UBUNTU_PACKAGE_LIST = "libvorbis-dev libvorbis0a libvorbisenc2 libvorbisfile3"
LICENSE_libvorbis-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvorbis/libvorbis-dev_1.3.7-1build2_arm64.deb;name=libvorbis-dev'
SRC_URI[libvorbis-dev.md5sum] = "cb8d9d3c36b3f6dbb2ce480a7a735618"

LICENSE_libvorbis0a = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvorbis/libvorbis0a_1.3.7-1build2_arm64.deb;name=libvorbis0a'
SRC_URI[libvorbis0a.md5sum] = "6fe32773e3b14480ceff7a97879f01be"

LICENSE_libvorbisenc2 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvorbis/libvorbisenc2_1.3.7-1build2_arm64.deb;name=libvorbisenc2'
SRC_URI[libvorbisenc2.md5sum] = "80863bc817fc02199e2c9d1c4b8db8c3"

LICENSE_libvorbisfile3 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvorbis/libvorbisfile3_1.3.7-1build2_arm64.deb;name=libvorbisfile3'
SRC_URI[libvorbisfile3.md5sum] = "15ec60a94217bd269341e86cab037c67"

PKG:${UPN} = "libvorbis-dev"
