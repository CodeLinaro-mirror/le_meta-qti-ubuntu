inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libcap-ng0 = "LGPL-2.1-or-later"
LICENSE:libcap-ng-dev = "LGPL-2.1-or-later"
LICENSE:python3-cap-ng = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python3-cap-ng libcap-ng-dev libcap-ng0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libcap-ng0 python3-cap-ng"

# other configs to feed compilation
PKG:${UPN} = "libcap-ng0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libcap-ng "
