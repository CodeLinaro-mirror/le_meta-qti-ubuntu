inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-3.0-or-later"
LICENSE:libgnutls28-dev = "LGPL-2.1-or-later & GPL-3.0-or-later"
LICENSE:ibgnutls30 = "LGPL-2.1-or-later & GPL-3.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgnutls28-dev libgnutls30"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgnutls30"

# other configs to feed compilation
PKG:${UPN} = "libgnutls30"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc nettle gmp virtual/libiconv libunistring  libidn2"
PROVIDES += "gnutls "

#dependency for ubuntu
DEPENDS += "libtasn1 p11-kit"
