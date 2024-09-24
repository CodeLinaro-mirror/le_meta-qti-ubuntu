inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libxrender1 = "MIT"
LICENSE:libxrender-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxrender-dev libxrender1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxrender1"

# other configs to feed compilation
PKG:${UPN} = "libxrender1"

DEPENDS += "libx11 xorgproto"
