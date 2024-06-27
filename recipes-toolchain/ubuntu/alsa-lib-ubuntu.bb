inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libasound2 = "LGPL-2.1-or-later"
LICENSE:libasound2-dev = "LGPL-2.1-or-later"
LICENSE:libasound2-plugin-smixer = "LGPL-2.1-or-later"
LICENSE:libatopology2 = "LGPL-2.1-or-later"
LICENSE:libatopology-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libatopology-dev libatopology2 libasound2-plugin-smixer libasound2-dev libasound2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libatopology2 libasound2 libasound2-plugins libasound2-plugin-smixer"

# other configs to feed compilation
PKG:${UPN} = "libasound2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "alsa-lib "
