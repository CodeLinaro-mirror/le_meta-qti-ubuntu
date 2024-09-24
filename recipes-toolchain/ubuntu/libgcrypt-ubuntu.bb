inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-2.0-or-later"
LICENSE:libgcrypt20 = "LGPL-2.1-or-later & GPL-2.0-or-later"
LICENSE:libgcrypt20-dev = "LGPL-2.1-or-later & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgcrypt20-dev libgcrypt20"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgcrypt20"

# other configs to feed compilation
PKG:${UPN} = "libgcrypt20"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libgpg-error libcap"
PROVIDES += "libgcrypt libgcrypt20"
RPROVIDES:${UPN} += "libgcrypt20"
