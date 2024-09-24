# inherit upkg_base

LICENSE = "GPL-2.0-or-later & LGPL-2.0-or-later"
LICENSE:libkeyutils1 = "GPL-2.0-or-later & LGPL-2.0-or-later"
LICENSE:libkeyutils-dev = "GPL-2.0-or-later & LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libkeyutils-dev libkeyutils1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libkeyutils1"

# other configs to feed compilation
PKG:${UPN} = "libkeyutils1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "keyutils "
