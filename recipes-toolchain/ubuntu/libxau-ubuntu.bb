inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxau-dev = "MIT-Style"
LICENSE:libxau6 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxau6 libxau-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxau-dev"

# other configs to feed compilation
PKG:${UPN} = "libxau6"

DEPENDS += "xorgproto virtual/libc"
