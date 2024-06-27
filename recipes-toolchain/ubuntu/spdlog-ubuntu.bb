inherit ubuntu_dependencies_agent

LICENSE = "MIT & BSD-2-clause"
LICENSE:libspdlog-dev = "MIT & BSD-2-clause"
LICENSE:libspdlog1 = "MIT & BSD-2-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libspdlog-dev libspdlog1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libspdlog1"

# other configs to feed compilation
PKG:${UPN} = "libspdlog1"
