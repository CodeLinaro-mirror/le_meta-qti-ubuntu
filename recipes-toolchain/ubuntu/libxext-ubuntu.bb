inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxext6 = "MIT-Style"
LICENSE:libxext6-dbg = "MIT-Style"
LICENSE:libxext-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxext-dev libxext6-dbg libxext6"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxext6"

# other configs to feed compilation
PKG:${UPN} = "libxext6"

DEPENDS += "libx11"
