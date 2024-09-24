inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxft2 = "MIT-Style"
LICENSE:libxft-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxft-dev libxft2"

# other configs to feed compilation
PKG:${UPN} = "libxft2"

PROVIDES += "xft"
DEPENDS += "fontconfig freetype libx11 zlib libxrender"
