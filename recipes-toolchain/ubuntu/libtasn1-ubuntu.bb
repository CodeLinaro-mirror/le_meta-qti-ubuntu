inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-3.0-or-later & GFDL-1.3+"
LICENSE:libtasn1-6 = "LGPL-2.1-or-later & GPL-3.0-or-later & GFDL-1.3+"
LICENSE:libtasn1-6-dev = "LGPL-2.1-or-later & GPL-3.0-or-later & GFDL-1.3+"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libtasn1-6-dev libtasn1-6"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libtasn1-6"

# other configs to feed compilation
PKG:${UPN} = "libtasn1-6"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libtasn1 "

