inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxi-dev = "MIT-Style"
LICENSE:libxi6 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxi6 libxi-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxi6"

# other configs to feed compilation
PKG:${UPN} = "libxi6"

DEPENDS += "libx11 libxfixes libxext xorgproto"

