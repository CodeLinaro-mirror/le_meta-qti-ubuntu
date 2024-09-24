inherit ubuntu_dependencies_agent

LICENSE = "GPL-V2"
LICENSE:libatk1.0-0 = "GPL-V2"
LICENSE:gir1.2-atk-1.0 = "GPL-V2"
LICENSE:libatk1.0-dev = "GPL-V2"
LICENSE:libatk1.0-data = "GPL-V2"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libatk1.0-data libatk1.0-dev gir1.2-atk-1.0 libatk1.0-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libatk1.0-data gir1.2-atk-1.0 libatk1.0-0"

# other configs to feed compilation
PKG:${UPN} = "libatk1.0-0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0  gobject-introspection"
PROVIDES += "atk "
