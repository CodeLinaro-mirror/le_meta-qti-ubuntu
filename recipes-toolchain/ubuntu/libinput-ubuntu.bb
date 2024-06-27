inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later & MIT"
LICENSE:libinput10 = "GPL-2.0-or-later & MIT"
LICENSE:libinput-dev = "GPL-2.0-or-later & MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libinput-dev libinput10"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libinput10"

# other configs to feed compilation
PKG:${UPN} = "libinput10"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libevdev udev mtdev libwacom"
PROVIDES += "libinput libinput-bin "
RPROVIDES:libinput += "libinput-bin"

