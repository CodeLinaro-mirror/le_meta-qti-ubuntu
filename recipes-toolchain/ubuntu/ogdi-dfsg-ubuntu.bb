inherit ubuntu_dependencies_agent

LICENSE = "MIT Variant"
LICENSE:libogdi4.1 = "MIT Variant"
LICENSE:libogdi-dev = "MIT Variant"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libogdi-dev libogdi4.1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libogdi4.1"
# other configs to feed compilation
PKG:${UPN} = "libogdi4.1"
