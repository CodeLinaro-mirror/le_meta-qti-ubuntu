inherit ubuntu_dependencies_agent

LICENSE = "zlib"
LICENSE:libminizip1 = "zlib"
LICENSE:libminizip-dev = "zlib"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libminizip-dev libminizip1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libminizip1"

# other configs to feed compilation
PKG:${UPN} = "libminizip1"

DEPENDS += "zlib"
