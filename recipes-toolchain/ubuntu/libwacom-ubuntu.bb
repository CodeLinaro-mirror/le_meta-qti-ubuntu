inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libwacom2 = "MIT"
LICENSE:libwacom-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libwacom-dev libwacom2"

# other configs to feed compilation
PKG:${UPN} = "libwacom2"
DEPENDS += "glib-2.0 libgudev"
PROVIDES += "libwacom"

