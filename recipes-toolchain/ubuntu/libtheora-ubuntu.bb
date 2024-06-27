inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libtheora0 = "BSD-3-clause"
LICENSE:libtheora-bin = "BSD-3-clause"
LICENSE:libtheora-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libtheora-dev libtheora-bin libtheora0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libtheora-bin libtheora0"

# other configs to feed compilation
PKG:${UPN} = "libtheora0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libogg"
PROVIDES += "libtheora "
