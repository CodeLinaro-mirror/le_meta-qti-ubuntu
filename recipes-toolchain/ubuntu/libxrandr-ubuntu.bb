inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxrandr2 = "MIT-Style"
LICENSE:libxrandr-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxrandr-dev libxrandr2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxrandr2"

# other configs to feed compilation
PKG:${UPN} = "libxrandr2"

DEPENDS += "libx11 libxext libxrender xorgproto"
