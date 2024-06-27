inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxfixes-dev = "MIT-Style"
LICENSE:libxfixes3 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxfixes3 libxfixes-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxfixes3"

# other configs to feed compilation
PKG:${UPN} = "libxfixes3"

DEPENDS += "libx11 xorgproto"
