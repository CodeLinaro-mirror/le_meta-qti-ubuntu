inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only"
LICENSE:bridge-utils = "GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "bridge-utils"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " bridge-utils"

# other configs to feed compilation
PKG:${UPN} = "bridge-utils"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc sysfsutils"
PROVIDES += "bridge-utils"

