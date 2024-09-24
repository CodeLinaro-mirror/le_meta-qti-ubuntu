inherit ubuntu_dependencies_agent

LICENSE = "LGPL-3.0-or-later & GPL-2.0-or-later"
LICENSE:libgmp10 = "LGPL-3.0-or-later & GPL-2.0-or-later"
LICENSE:libgmp-dev = "LGPL-3.0-or-later & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgmp-dev libgmp10"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgmp10"

# other configs to feed compilation
PKG:${UPN} = "libgmp10"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "gmp "

