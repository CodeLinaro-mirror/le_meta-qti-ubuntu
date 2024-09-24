inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:iso-codes = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "iso-codes"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " iso-codes"

# other configs to feed compilation
PKG:${UPN} = "iso-codes"
DEPENDS += " "
PROVIDES += "iso-codes "
