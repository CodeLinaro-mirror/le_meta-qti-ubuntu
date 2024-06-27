inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libarpack2 = "BSD-3-clause"
LICENSE:libarpack2-dev = "BSD-3-clause"
LICENSE:libparpack2 = "BSD-3-clause"
LICENSE:libparpack2-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libparpack2-dev libparpack2 libarpack2-dev libarpack2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libparpack2 libarpack2"

# other configs to feed compilation
PKG:${UPN} = "libarpack2"

DEPENDS += "lapack gcc-runtime"

