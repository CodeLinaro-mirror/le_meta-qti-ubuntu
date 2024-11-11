UBUNTU_PACKAGE_LIST = "pocketsphinx"
LICENSE_gstreamer1.0-pocketsphinx = "BSD-2-Clause & BSD-3-Clause & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/pocketsphinx/gstreamer1.0-pocketsphinx_0.8.0+real5prealpha+1-14ubuntu1_arm64.deb;name=gstreamer1.0-pocketsphinx"
SRC_URI[gstreamer1.0-pocketsphinx.md5sum] = "9aa78cd170e444de51a1a73d81e807a1"

LICENSE_libpocketsphinx-dev = "BSD-2-Clause & BSD-3-Clause & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/pocketsphinx/libpocketsphinx-dev_0.8.0+real5prealpha+1-14ubuntu1_arm64.deb;name=libpocketsphinx-dev"
SRC_URI[libpocketsphinx-dev.md5sum] = "4230f9542e918a5e1024c10eed890e9a"

LICENSE_libpocketsphinx3 = "BSD-2-Clause & BSD-3-Clause & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/pocketsphinx/libpocketsphinx3_0.8.0+real5prealpha+1-14ubuntu1_arm64.deb;name=libpocketsphinx3"
SRC_URI[libpocketsphinx3.md5sum] = "88ef8122879ec1599d94c53e3872da0f"


PKG:${UPN} = "libpocketsphinx3"
