inherit ubuntu_dependencies_agent

LICENSE = "PD & BSL-1.0"
LICENSE:libcrypto++-utils = "PD & BSL-1.0"
LICENSE:libcrypto++-dev = "PD & BSL-1.0"
LICENSE:libcrypto++6 = "PD & BSL-1.0"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libcrypto++6 libcrypto++-dev libcrypto++-util"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libcrypto++6 libcrypto++-dev libcrypto++-util"

# other configs to feed compilation
PKG:${UPN} = "libcrypto++-utils"

DEPENDS += "libgcc"
