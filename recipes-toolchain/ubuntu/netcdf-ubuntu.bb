inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libnetcdf15 = "BSD-3-Clause"
LICENSE:libnetcdf-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnetcdf-dev libnetcdf15"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libnetcdf15"

# other configs to feed compilation
PKG:${UPN} = "libnetcdf15"

DEPENDS += "hdf5"
