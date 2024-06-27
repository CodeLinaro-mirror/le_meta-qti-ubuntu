inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxdamage-dev = "MIT-Style"
LICENSE:libxdamage1 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxdamage1 libxdamage-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxdamage1"

# other configs to feed compilation
PKG:${UPN} = "libxdamage1"

DEPENDS += "libx11 libxfixes xorgproto"
