inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxcomposite-dev = "MIT-Style"
LICENSE:libxcomposite1 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxcomposite1 libxcomposite-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxcomposite1"

# other configs to feed compilation
PKG:${UPN} = "libxcomposite1"

DEPENDS += "libx11 libxfixes libxext xorgproto"
