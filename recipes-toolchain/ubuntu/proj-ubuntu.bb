inherit ubuntu_dependencies_agent

LICENSE = "Expat"
LICENSE:libproj15 = "Expat"
LICENSE:libproj-dev = "Expat"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libproj-dev libproj15"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libproj15"

# other configs to feed compilation
PKG:${UPN} = "libproj15"

