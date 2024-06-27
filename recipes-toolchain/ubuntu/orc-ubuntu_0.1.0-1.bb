inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause & BSD-2-clause"
LICENSE:liborc-0.4-0 = "BSD-3-Clause & BSD-2-clause"
LICENSE:liborc-0.4-dev = "BSD-3-Clause & BSD-2-clause"
LICENSE:liborc-0.4-dev-bin = "BSD-3-Clause & BSD-2-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liborc-0.4-dev-bin liborc-0.4-dev liborc-0.4-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " liborc-0.4-0"

# other configs to feed compilation
PKG:${UPN} = "liborc-0.4-0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "orc "
