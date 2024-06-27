inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later"
LICENSE:gir1.2-pango-1.0 = "LGPL-2.0-or-later"
LICENSE:libpango1.0-dev = "LGPL-2.0-or-later"
LICENSE:libpangoft2-1.0-0 = "LGPL-2.0-or-later"
LICENSE:libpangoxft-1.0-0 = "LGPL-2.0-or-later"
LICENSE:libpangocairo-1.0-0 = "LGPL-2.0-or-later"
LICENSE:libpango-1.0-0 = "LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpango-1.0-0 libpangocairo-1.0-0 libpangoxft-1.0-0 libpangoft2-1.0-0 libpango1.0-dev gir1.2-pango-1.0"

# other configs to feed compilation
PKG:${UPN} = "libpango-1.0-0"

DEPENDS += "fontconfig cairo freetype glib-2.0 fribidi harfbuzz libx11 libthai xft libxrender"


