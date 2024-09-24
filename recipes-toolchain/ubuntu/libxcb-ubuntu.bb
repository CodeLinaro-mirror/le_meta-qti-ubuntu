inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxcb-xkb-dev = "MIT-Style"
LICENSE:libxcb-xkb1 = "MIT-Style"
LICENSE:libxcb-dri3-dev = "MIT-Style"
LICENSE:libxcb-dri3-0 = "MIT-Style"
LICENSE:libxcb-present-dev = "MIT-Style"
LICENSE:libxcb-present0 = "MIT-Style"
LICENSE:libxcb-dri2-0-dev = "MIT-Style"
LICENSE:libxcb-dri2-0 = "MIT-Style"
LICENSE:libxcb-xvmc0-dev = "MIT-Style"
LICENSE:libxcb-xvmc0 = "MIT-Style"
LICENSE:libxcb-xv0-dev = "MIT-Style"
LICENSE:libxcb-xv0 = "MIT-Style"
LICENSE:libxcb-xtest0-dev = "MIT-Style"
LICENSE:libxcb-xtest0 = "MIT-Style"
LICENSE:libxcb-xinput-dev = "MIT-Style"
LICENSE:libxcb-xinput0 = "MIT-Style"
LICENSE:libxcb-xinerama0-dev = "MIT-Style"
LICENSE:libxcb-xinerama0 = "MIT-Style"
LICENSE:libxcb-xfixes0-dev = "MIT-Style"
LICENSE:libxcb-xfixes0 = "MIT-Style"
LICENSE:libxcb-xf86dri0-dev = "MIT-Style"
LICENSE:libxcb-xf86dri0 = "MIT-Style"
LICENSE:libxcb-sync-dev = "MIT-Style"
LICENSE:libxcb-sync1 = "MIT-Style"
LICENSE:libxcb-shm0-dev = "MIT-Style"
LICENSE:libxcb-shm0 = "MIT-Style"
LICENSE:libxcb-shape0-dev = "MIT-Style"
LICENSE:libxcb-shape0 = "MIT-Style"
LICENSE:libxcb-screensaver0-dev = "MIT-Style"
LICENSE:libxcb-screensaver0 = "MIT-Style"
LICENSE:libxcb-res0-dev = "MIT-Style"
LICENSE:libxcb-res0 = "MIT-Style"
LICENSE:libxcb-render0-dev = "MIT-Style"
LICENSE:libxcb-render0 = "MIT-Style"
LICENSE:libxcb-record0-dev = "MIT-Style"
LICENSE:libxcb-record0 = "MIT-Style"
LICENSE:libxcb-randr0-dev = "MIT-Style"
LICENSE:libxcb-randr0 = "MIT-Style"
LICENSE:libxcb-glx0-dev = "MIT-Style"
LICENSE:libxcb-glx0 = "MIT-Style"
LICENSE:libxcb-dpms0-dev = "MIT-Style"
LICENSE:libxcb-dpms0 = "MIT-Style"
LICENSE:libxcb-damage0-dev = "MIT-Style"
LICENSE:libxcb-damage0 = "MIT-Style"
LICENSE:libxcb-composite0-dev = "MIT-Style"
LICENSE:libxcb-composite0 = "MIT-Style"
LICENSE:libxcb1-dev = "MIT-Style"
LICENSE:libxcb1 = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxcb1 libxcb1-dev libxcb-composite0 libxcb-composite0-dev libxcb-damage0 \
 libxcb-damage0-dev libxcb-dpms0 libxcb-dpms0-dev libxcb-glx0 libxcb-glx0-dev \
 libxcb-randr0 libxcb-randr0-dev libxcb-record0 libxcb-record0-dev libxcb-render0 \
 libxcb-render0-dev libxcb-res0 libxcb-res0-dev libxcb-screensaver0 libxcb-screensaver0-dev \
 libxcb-shape0 libxcb-shape0-dev libxcb-shm0 libxcb-shm0-dev libxcb-sync1 \
 libxcb-sync-dev libxcb-xf86dri0 libxcb-xf86dri0-dev libxcb-xfixes0 libxcb-xfixes0-dev \
 libxcb-xinerama0 libxcb-xinerama0-dev libxcb-xinput0 libxcb-xinput-dev libxcb-xtest0 \
 libxcb-xtest0-dev libxcb-xv0 libxcb-xv0-dev libxcb-xvmc0 libxcb-xvmc0-dev \
 libxcb-dri2-0 libxcb-dri2-0-dev libxcb-present0 libxcb-present-dev libxcb-dri3-0 \
 libxcb-dri3-dev libxcb-xkb1 libxcb-xkb-dev"


# other configs to feed compilation
PKG:${UPN} = "libxcb1"

DEPENDS += "libpthread-stubs libxau libxdmcp"
