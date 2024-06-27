inherit ubuntu_dependencies_agent

LICENSE = "MPL-2.0"
LICENSE:libnss3 = "MPL-2.0"
LICENSE:libnss3-dev = "MPL-2.0"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnss3-dev libnss3"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libnss3 "

# other configs to feed compilation
PKG:${UPN} = "libnss3"

DEPENDS += "nspr sqlite3"
