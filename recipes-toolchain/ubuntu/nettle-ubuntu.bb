inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & LGPL-2.0-or-later & BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libnettle7 = "LGPL-2.1-or-later & LGPL-2.0-or-later & BSD-3-Clause & GPL-2.0-or-later"
LICENSE:nettle-dev = "LGPL-2.1-or-later & LGPL-2.0-or-later & BSD-3-Clause & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "nettle-dev libnettle7 libhogweed5"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libnettle7 libhogweed5"

# other configs to feed compilation
PKG:${UPN} = "libnettle7"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  gmp"
PROVIDES += "nettle "
