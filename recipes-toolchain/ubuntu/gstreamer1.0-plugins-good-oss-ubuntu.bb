inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later & LGPL-2.1-or-later & MIT & GPL-2.0-or-later & BSD"
LICENSE:libgstreamer-plugins-good1.0-0 = "LGPL-2.0-or-later & LGPL-2.1-or-later & MIT & GPL-2.0-or-later & BSD"
LICENSE:libgstreamer-plugins-good1.0-dev = "LGPL-2.0-or-later & LGPL-2.1-or-later & MIT & GPL-2.0-or-later & BSD"
LICENSE:gstreamer1.0-plugins-good = "LGPL-2.0-or-later & LGPL-2.1-or-later & MIT & GPL-2.0-or-later & BSD"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "gstreamer1.0-plugins-good libgstreamer-plugins-good1.0-dev libgstreamer-plugins-good1.0-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " gstreamer1.0-plugins-good libgstreamer-plugins-good1.0-0"

# other configs to feed compilation
PKG:${UPN} = "libgstreamer-plugins-good1.0-0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base libcap zlib orc  pulseaudio"
#PROVIDES += "gstreamer1.0-plugins-good"#
#PACKEGS += "gstreamer1.0-plugins-good"
#RPROVIDES += "gstreamer1.0-plugins-good"
#RPROVIDES:gstreamer1.0-plugins-good += "gstreamer1.0-plugins-good"
