inherit ubuntu_dependencies_agent

LICENSE = "MPL-1.1 or GPL-2.0-or-later or LGPL-2.1-or-later"
LICENSE:libspatialite7 = "MPL-1.1 or GPL-2.0-or-later or LGPL-2.1-or-later"
LICENSE:libspatialite-dev = "MPL-1.1 or GPL-2.0-or-later or LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libspatialite-dev libspatialite7"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libspatialite7"

# other configs to feed compilation
PKG:${UPN} = "libspatialite7"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc proj geos sqlite3 libxml2 zlib"
PROVIDES += "libspatialite "
