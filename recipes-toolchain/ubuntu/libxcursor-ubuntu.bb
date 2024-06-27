inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxcursor-dev = "MIT-Style"
LICENSE:libxcursor1 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxcursor-dev libxcursor1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxcursor1"

# other configs to feed compilation
PKG:${UPN} = "libxcursor1"

DEPENDS += "libx11 libxfixes libxrender xorgproto"
