inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libpam0g = "BSD-3-Clause"
LICENSE:libpam-modules = "BSD-3-Clause"
LICENSE:libpam0g-dev = "BSD-3-Clause"
LICENSE:libpam-cracklib = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpam-cracklib libpam0g-dev libpam-modules libpam0g"

# other configs to feed compilation
PKG:${UPN} = "libpam0g"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc audit "
#DEPENDS += "flex cracklib virtual/crypt libselinux"
PROVIDES += "libpam "

do_install:append(){

cp ${D}/usr/include/security/* ${D}/usr/include/ -rf
}

