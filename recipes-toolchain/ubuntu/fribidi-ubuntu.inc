
UBUNTU_PACKAGE_LIST = "libfribidi0 libfribidi-dev libfribidi-bin"
LICENSE_libfribidi0 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fribidi/libfribidi0_1.0.8-2ubuntu3_arm64.deb;name=libfribidi0'
SRC_URI[libfribidi0.md5sum] = "7d5e028bb15c11c5dd49e08b4211b128"

LICENSE_libfribidi-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fribidi/libfribidi-dev_1.0.8-2ubuntu3_arm64.deb;name=libfribidi-dev'
SRC_URI[libfribidi-dev.md5sum] = "a7f65b060cf7bbcf523f273d73d30ca1"

LICENSE_libfribidi-bin = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fribidi/libfribidi-bin_1.0.8-2ubuntu3_arm64.deb;name=libfribidi-bin'
SRC_URI[libfribidi-bin.md5sum] = "f0c982c46346c6736d27bec2f645191d"

PKG:${UPN} = "libfribidi0"
