inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style & GPL-2.0-or-later"
LICENSE:libatomic-ops-dev = "MIT-Style & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libatomic-ops-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libatomic-ops-dev"

# other configs to feed compilation
PKG:${UPN} = "libatomic-ops-dev"
PACKAGES:remove = "libatomic-ops-dev"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libatomics-ops"
