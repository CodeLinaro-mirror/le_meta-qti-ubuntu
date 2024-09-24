inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libmtdev-dev = "MIT"
LICENSE:libmtdev1 = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libmtdev1 libmtdev-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libmtdev1"

# other configs to feed compilation
PKG:${UPN} = "libmtdev1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "mtdev "
