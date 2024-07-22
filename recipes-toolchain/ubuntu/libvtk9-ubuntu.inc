UBUNTU_PACKAGE_LIST = "libvtk9"
LICENSE_libvtk9.1 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/vtk9/libvtk9.1_9.1.0+really9.1.0+dfsg2-3build1_arm64.deb;name=libvtk9.1"
SRC_URI[libvtk9.1.md5sum] = "27a55408d0e96234fa0bb3dc1cc63516"

LICENSE_libvtk9-dev = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/vtk9/libvtk9-dev_9.1.0+really9.1.0+dfsg2-3build1_arm64.deb;name=libvtk9-dev"
SRC_URI[libvtk9-dev.md5sum] = "24992aa9a8d57fab8ec29dc47619138a"

LICENSE_vtk9 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/vtk9/vtk9_9.1.0+really9.1.0+dfsg2-3build1_arm64.deb;name=vtk9"
SRC_URI[vtk9.md5sum] = "2f6e034f768b5429fcbaf0722f9cae06"


PKG:${UPN} = "vtk9"
