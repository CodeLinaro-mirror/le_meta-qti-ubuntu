inherit ubuntu_dependencies_agent

LICENSE = "X11 & MIT & GPL-2.0-or-later & Apache-2.0 & BSD-3-Clause"
LICENSE:libevdev2 = "X11 & MIT & GPL-2.0-or-later & Apache-2.0 & BSD-3-Clause"
LICENSE:libevdev-dev = "X11 & MIT & GPL-2.0-or-later & Apache-2.0 & BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libevdev-dev libevdev2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libevdev2"

# other configs to feed compilation
PKG:${UPN} = "libevdev2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libevdev libevdev-dev"
#RDEPENDS += "libevdev "
