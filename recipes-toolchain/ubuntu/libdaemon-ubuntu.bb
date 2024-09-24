inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libdaemon0 = "LGPL-2.1-or-later"
LICENSE:libdaemon-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libdaemon-dev libdaemon0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libdaemon0"

# other configs to feed compilation
PKG:${UPN} = "libdaemon0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libdaemon "
