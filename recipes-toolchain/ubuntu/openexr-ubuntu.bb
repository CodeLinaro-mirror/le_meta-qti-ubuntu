inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libopenexr24 = "BSD-3-clause"
LICENSE:libopenexr-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libopenexr-dev libopenexr24"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libopenexr24"

# other configs to feed compilation
PKG:${UPN} = "libopenexr24"

DEPENDS += "ilmbase zlib libgcc libstdc++ "
