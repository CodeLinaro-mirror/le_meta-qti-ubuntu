inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libpthread-stubs0-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpthread-stubs0-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpthread-stubs0-dev"

# other configs to feed compilation
PKG:${UPN} = "libpthread-stubs0-dev"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libpthread-stubs "
