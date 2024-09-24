inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later & GPL-2.0-or-later"
LICENSE:gstreamer1.0-plugins-ugly = "LGPL-2.0-or-later & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "gstreamer1.0-plugins-ugly"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " gstreamer1.0-plugins-ugly"

# other configs to feed compilation
PKG:${UPN} = "gstreamer1.0-plugins-ugly"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base  liba52 mpeg2dec orc"
PROVIDES += "gstreamer1.0-plugins-ugly "
