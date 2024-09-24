inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later"
LICENSE:liba52-0.7.4 = "GPL-2.0-or-later"
LICENSE:liba52-0.7.4-dev = "GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liba52-0.7.4-dev liba52-0.7.4"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " liba52-0.7.4"

# other configs to feed compilation
PKG:${UPN} = "liba52-0.7.4"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "liba52 "
