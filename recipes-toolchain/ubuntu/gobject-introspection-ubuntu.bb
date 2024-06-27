inherit ubuntu_dependencies_agent


LICENSE = "GPL-2.0-or-later & LGPL-2.0-or-later & MIT & BSD-2-clause"
LICENSE:gobject-introspection = "GPL-2.0-or-later & LGPL-2.0-or-later & MIT & BSD-2-clause"
LICENSE:gir1.2-glib-2.0 = "GPL-2.0-or-later & LGPL-2.0-or-later & MIT & BSD-2-clause"
LICENSE:libgirepository-1.0-1 = "GPL-2.0-or-later & LGPL-2.0-or-later & MIT & BSD-2-clause"
LICENSE:libgirepository1.0-dev = "GPL-2.0-or-later & LGPL-2.0-or-later & MIT & BSD-2-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgirepository1.0-dev libgirepository-1.0-1 gir1.2-glib-2.0 gobject-introspection"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgirepository-1.0-1 gir1.2-glib-2.0 gobject-introspection"

# other configs to feed compilation
PKG:${UPN} = "gobject-introspection"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc   libffi zlib glib-2.0 python3 autoconf-archive"
PROVIDES += "gobject-introspection "
