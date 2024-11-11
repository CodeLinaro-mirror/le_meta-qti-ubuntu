UBUNTU_PACKAGE_LIST = "libglu"
LICENSE_libglu1-mesa = "SGI-B-2.0 & SGI-B-1.1 & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglu/libglu1-mesa_9.0.2-1_arm64.deb;name=libglu1-mesa"
SRC_URI[libglu1-mesa.md5sum] = "6de3856b62034a4d66d24f14803f5486"

LICENSE_libglu1-mesa-dev = "SGI-B-2.0 & SGI-B-1.1 & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglu/libglu1-mesa-dev_9.0.2-1_arm64.deb;name=libglu1-mesa-dev"
SRC_URI[libglu1-mesa-dev.md5sum] = "062a937d3f938fa58d4dba8533bb7dec"


PKG:${UPN} = "libglu1-mesa"
