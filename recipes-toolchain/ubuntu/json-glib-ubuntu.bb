inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libjson-glib-1.0-0 = "LGPL-2.1-or-later"
LICENSE:libjson-glib-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libjson-glib-dev libjson-glib-1.0-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libjson-glib-1.0-0"

# other configs to feed compilation
PKG:${UPN} = "libjson-glib-1.0-0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0  gobject-introspection"
PROVIDES += "json-glib "
