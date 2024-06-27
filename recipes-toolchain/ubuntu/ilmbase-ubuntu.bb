inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libilmbase24 = "BSD-3-clause"
LICENSE:libilmbase-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libilmbase24 libilmbase-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libilmbase24"

# other configs to feed compilation
PKG:${UPN} = "libilmbase24"

