LICENSE = "MIT-Style & BSD-3-Clause"
LICENSE:libncurses6 = "MIT-Style & BSD-3-Clause"
LICENSE:libncursesw6 = "MIT-Style & BSD-3-Clause"
LICENSE:libncurses-dev = "MIT-Style & BSD-3-Clause"
LICENSE:libtinfo-dev = "MIT-Style & BSD-3-Clause"
LICENSE:libtinfo6 = "MIT-Style & BSD-3-Clause"

inherit ubuntu_dependencies_agent

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libncurses6 libncursesw6 libncurses-dev libtinfo-dev libtinfo6"

# other configs to feed compilation
PKG:${UPN} = "libncurses6"
PACKAGES += "curses nativesdk-curses"
RPROVIDES:${UPN} += "curses nativesdk-curses"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/update-alternatives"
