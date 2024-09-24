inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later & LGPL-2.0-or-later"
LICENSE:libsbc1 = "GPL-2.0-or-later & LGPL-2.0-or-later"
LICENSE:libsbc-dev = "GPL-2.0-or-later & LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsbc-dev libsbc1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsbc1"

# other configs to feed compilation
PKG:${UPN} = "libsbc1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libsndfile1"
PROVIDES += "sbc "
