
UBUNTU_PACKAGE_LIST = "libopenexr-dev libopenexr25"
LICENSE_libopenexr-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openexr/libopenexr-dev_2.5.7-1_arm64.deb;name=libopenexr-dev'
SRC_URI[libopenexr-dev.md5sum] = "671b28955ad46d3649b4120a266181a4"

LICENSE_libopenexr25 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openexr/libopenexr25_2.5.7-1_arm64.deb;name=libopenexr25'
SRC_URI[libopenexr25.md5sum] = "b8978edb2f6bbec76135a820f0f33880"

PKG:${UPN} = "libopenexr-dev"
