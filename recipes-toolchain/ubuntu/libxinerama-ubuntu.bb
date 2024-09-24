inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxinerama1 = "MIT-Style"
LICENSE:libxinerama-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxinerama-dev libxinerama1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxinerama1"

# other configs to feed compilation
PKG:${UPN} = "libxinerama1"

DEPENDS += "libx11 libxext  xorgproto"

