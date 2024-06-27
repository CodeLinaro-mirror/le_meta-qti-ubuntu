inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later & LGPL-2.1-or-later"
LICENSE:librtmp1 = "GPL-2.0-or-later & LGPL-2.1-or-later"
LICENSE:librtmp-dev = "GPL-2.0-or-later & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "librtmp-dev librtmp1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " librtmp1"

# other configs to feed compilation
PKG:${UPN} = "librtmp1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gnutls zlib"
PROVIDES += "rtmpdump "
