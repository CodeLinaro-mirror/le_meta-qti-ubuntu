inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-2.0-or-later & GPL-3.0-or-later & PD"
LICENSE:liblzma5 = "LGPL-2.1-or-later & GPL-2.0-or-later & GPL-3.0-or-later & PD"
LICENSE:liblzma-dev = "LGPL-2.1-or-later & GPL-2.0-or-later & GPL-3.0-or-later & PD"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liblzma-dev liblzma5"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " liblzma5"

# other configs to feed compilation
PKG:${UPN} = "liblzma5"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "xz "

