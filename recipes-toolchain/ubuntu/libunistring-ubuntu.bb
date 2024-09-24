inherit ubuntu_dependencies_agent

LICENSE = "LGPL-3.0-or-later | GPL-2.0-or-later & GPL-3.0-or-later | GFDL-1.2+ & MIT"
LICENSE:libunistring2 = "LGPL-3.0-or-later | GPL-2.0-or-later & GPL-3.0-or-later | GFDL-1.2+ & MIT"
LICENSE:libunistring-dev = "LGPL-3.0-or-later | GPL-2.0-or-later & GPL-3.0-or-later | GFDL-1.2+ & MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libunistring-dev libunistring2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libunistring2"

# other configs to feed compilation
PKG:${UPN} = "libunistring2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libunistring "
