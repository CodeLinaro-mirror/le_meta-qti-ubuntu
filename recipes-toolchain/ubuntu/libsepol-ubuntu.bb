inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-2.0-only"
LICENSE:libsepol1 = "LGPL-2.1-or-later & GPL-2.0-only"
LICENSE:libsepol1-dev = "LGPL-2.1-or-later & GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsepol1-dev  libsepol1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsepol1"

# other configs to feed compilation
PKG:${UPN} = "libsepol1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libsepol "
