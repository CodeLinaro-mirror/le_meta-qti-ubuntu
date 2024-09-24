inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler97 = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-cpp-dev = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-cpp0v5 = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-qt5-dev = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-qt5-1 = "GPL-2.0-only & Apache-2.0"
LICENSE:gir1.2-poppler-0.18 = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-glib-dev = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-glib8 = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-private-dev = "GPL-2.0-only & Apache-2.0"
LICENSE:libpoppler-dev = "GPL-2.0-only & Apache-2.0"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpoppler-dev libpoppler-private-dev libpoppler-glib8 libpoppler-glib-dev gir1.2-poppler-0.18 libpoppler-qt5-1 libpoppler-qt5-dev libpoppler-cpp0v5 libpoppler-cpp-dev libpoppler97"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpoppler-glib8 gir1.2-poppler-0.18 libpoppler-qt5-1 libpoppler-cpp0v5 libpoppler97"

# other configs to feed compilation
PKG:${UPN} = "libpoppler97"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc fontconfig zlib cairo lcms glib-2.0  gobject-introspection jpeg nss openjpeg2 libpng boost tiff"
PROVIDES += "poppler "
