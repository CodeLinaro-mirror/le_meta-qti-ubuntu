inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libexif12 = "LGPL-2.1-or-later"
LICENSE:libexif-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libexif-dev libexif12"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libexif12"

# other configs to feed compilation
PKG:${UPN} = "libexif12"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libexif "

