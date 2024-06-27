inherit ubuntu_dependencies_agent

LICENSE = "GPL-3.0-or-later & LGPL-3.0-or-later | GPL-2.0-or-later & Unicode"
LICENSE:libidn2-0 = "GPL-3.0-or-later & LGPL-3.0-or-later | GPL-2.0-or-later & Unicode"
LICENSE:libidn2-dev = "GPL-3.0-or-later & LGPL-3.0-or-later | GPL-2.0-or-later & Unicode"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libidn2-dev libidn2-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libidn2-0"

# other configs to feed compilation
PKG:${UPN} = "libidn2-0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/libiconv libunistring "
PROVIDES += "libidn2 "

