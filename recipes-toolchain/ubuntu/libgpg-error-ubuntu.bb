inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-3.0-or-later"
LICENSE:libgpg-error0 = "LGPL-2.1-or-later & GPL-3.0-or-later"
LICENSE:libgpg-error-dev = "LGPL-2.1-or-later & GPL-3.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgpg-error-dev libgpg-error0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgpg-error0"

# other configs to feed compilation
PKG:${UPN} = "libgpg-error0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libgpg-error "
