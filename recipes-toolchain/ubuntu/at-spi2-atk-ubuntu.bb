inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later"
LICENSE:libatk-bridge2.0-0 = "LGPL-2.0-or-later"
LICENSE:libatk-adaptor = "LGPL-2.0-or-later"
LICENSE:libatk-bridge2.0-dev = "LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libatk-bridge2.0-dev libatk-adaptor libatk-bridge2.0-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libatk-adaptor libatk-bridge2.0-0"

# other configs to feed compilation
PKG:${UPN} = "libatk-bridge2.0-0"

DEPENDS += "dbus atk at-spi2-core glib-2.0 libxml2 libx11"
