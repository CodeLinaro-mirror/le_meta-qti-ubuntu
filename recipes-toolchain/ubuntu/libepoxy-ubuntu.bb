inherit ubuntu_dependencies_agent

LICENSE = "Expat"
LICENSE:libepoxy0 = "Expat"
LICENSE:libepoxy-dev = "Expat"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libepoxy-dev libepoxy0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libepoxy0"

# other configs to feed compilation
PKG:${UPN} = "libepoxy0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc    virtual/egl"
PROVIDES += "libepoxy "
