inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxtst6 = "MIT-Style"
LICENSE:libxtst-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxtst-dev libxtst6"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxtst6"

# other configs to feed compilation
PKG:${UPN} = "libxtst6"

DEPENDS += "libx11 libxext libxi xorgproto"
