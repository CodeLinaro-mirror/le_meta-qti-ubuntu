inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libsuperlu5 = "BSD-3-clause"
LICENSE:libsuperlu-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsuperlu-dev libsuperlu5"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsuperlu5"

# other configs to feed compilation
PKG:${UPN} = "libsuperlu5"

DEPENDS += "lapack"
