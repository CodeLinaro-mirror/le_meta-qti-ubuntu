inherit ubuntu_dependencies_agent


LICENSE = "BSD-2-clause & GPL-2.0-or-later"
LICENSE:liblz4-1 = "BSD-2-clause & GPL-2.0-or-later"
LICENSE:liblz4-dev = "BSD-2-clause & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liblz4-dev liblz4-1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " liblz4-1"

# other configs to feed compilation
PKG:${UPN} = "liblz4-1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "lz4 "
