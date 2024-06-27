inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later"
LICENSE:libatspi2.0-0 = "LGPL-2.0-or-later"
LICENSE:gir1.2-atspi-2.0 = "LGPL-2.0-or-later"
LICENSE:libatspi2.0-dev = "LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libatspi2.0-dev gir1.2-atspi-2.0 libatspi2.0-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libatspi2.0-0 gir1.2-atspi-2.0"

# other configs to feed compilation
PKG:${UPN} = "libatspi2.0-0"

DEPENDS += "dbus glib-2.0 libxtst"
