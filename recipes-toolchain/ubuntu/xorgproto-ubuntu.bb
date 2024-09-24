inherit ubuntu_dependencies_agent

LICENSE = "MIT & SGI-B-2.0"
LICENSE:x11proto-xinerama-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xf86vidmode-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xf86dri-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xf86dga-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xf86bigfont-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xext-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-xcmisc-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-video-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-scrnsaver-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-resource-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-render-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-record-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-randr-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-present-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-kb-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-input-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-gl-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-fonts-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-fixes-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-dri3-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-dri2-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-dmx-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-damage-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-core-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-composite-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-bigreqs-dev = "MIT & SGI-B-2.0"
LICENSE:x11proto-dev = "MIT & SGI-B-2.0"


QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "x11proto-dev x11proto-bigreqs-dev x11proto-composite-dev x11proto-core-dev x11proto-damage-dev \
 x11proto-dmx-dev x11proto-dri2-dev x11proto-dri3-dev x11proto-fixes-dev x11proto-fonts-dev x11proto-gl-dev x11proto-input-dev x11proto-kb-dev \
 x11proto-present-dev x11proto-randr-dev x11proto-record-dev x11proto-render-dev x11proto-resource-dev x11proto-scrnsaver-dev x11proto-video-dev \
 x11proto-xcmisc-dev x11proto-xext-dev x11proto-xf86bigfont-dev x11proto-xf86dga-dev x11proto-xf86dri-dev x11proto-xf86vidmode-dev x11proto-xinerama-dev"

# other configs to feed compilation
PKG:${UPN} = "x11proto-xinerama-dev"

DEPENDS += "xorg-sgml-doctools"

