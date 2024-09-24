inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only & LGPL-2.1-or-later & BSD-3-clause & BSD-2-clause & BSD-4-clause"
LICENSE:libtirpc3 = "GPL-2.0-only & LGPL-2.1-or-later & BSD-3-clause & BSD-2-clause & BSD-4-clause"
LICENSE:libtirpc-dev = "GPL-2.0-only & LGPL-2.1-or-later & BSD-3-clause & BSD-2-clause & BSD-4-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libtirpc-dev libtirpc3"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libtirpc3"

# other configs to feed compilation
PKG:${UPN} = "libtirpc3"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libtirpc virtual/librpc"
