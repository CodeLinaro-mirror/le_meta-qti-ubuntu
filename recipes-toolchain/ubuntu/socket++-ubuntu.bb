inherit ubuntu_dependencies_agent

LICENSE = "MIT Variant"
LICENSE:libsocket++1 = "MIT Variant"
LICENSE:libsocket++-dev = "MIT Variant"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsocket++-dev libsocket++1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsocket++1"

# other configs to feed compilation
PKG:${UPN} = "libsocket++1"
