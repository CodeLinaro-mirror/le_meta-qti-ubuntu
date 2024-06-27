inherit ubuntu_dependencies_agent

LICENSE = "X11"
LICENSE:libwayland-egl1 = "X11"
LICENSE:libwayland-client0 = "X11"
LICENSE:libwayland-server0 = "X11"
LICENSE:libwayland-cursor0 = "X11"
LICENSE:libwayland-dev = "X11"
LICENSE:libwayland-bin = "X11"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libwayland-bin libwayland-dev libwayland-cursor0 libwayland-server0 libwayland-client0 \
 libwayland-egl1 libwayland-egl-backend-dev"

# other configs to feed compilation
PKG:${UPN} = "libwayland-egl1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libffi expat libxml2 "
PROVIDES += "wayland "

