inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libxkbcommon0 = "MIT"
LICENSE:libxkbcommon-x11-dev = "MIT"
LICENSE:libxkbcommon-x11-0 = "MIT"
LICENSE:libxkbcommon-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxkbcommon-dev libxkbcommon-x11-0 libxkbcommon-x11-dev libxkbcommon0"

# other configs to feed compilation
PKG:${UPN} = "libxkbcommon0"
PROVIDES += "libxkbcommon "
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-macros  wayland wayland-protocols"
