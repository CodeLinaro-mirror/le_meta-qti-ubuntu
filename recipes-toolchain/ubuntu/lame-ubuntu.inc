UBUNTU_PACKAGE_LIST = "libmp3lame0 libmp3lame-dev"

LICENSE_libmp3lame0 = "GPL-1+ & LGPL-2+ & LGPL-2.1+ & BSD-3-clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lame/libmp3lame0_3.100-3build2_arm64.deb;name=libmp3lame0"
SRC_URI[libmp3lame0.md5sum] = "f612bf35733843f03bea81a2e724c299"

LICENSE_libmp3lame-dev = "GPL-1+ & LGPL-2+ & LGPL-2.1+ & BSD-3-clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/l/lame/libmp3lame-dev_3.100-3build2_arm64.deb;name=libmp3lame-dev"
SRC_URI[libmp3lame-dev.md5sum] = "2eb07e52cf1cc86c167237a662b55fec"
