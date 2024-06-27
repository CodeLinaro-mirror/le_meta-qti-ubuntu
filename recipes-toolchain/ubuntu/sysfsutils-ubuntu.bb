inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later & LGPL-2.1-or-later"
LICENSE:libsysfs2 = "GPL-2.0-or-later & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsysfs2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsysfs2"

# other configs to feed compilation
PKG:${UPN} = "libsysfs2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "sysfsutils "
