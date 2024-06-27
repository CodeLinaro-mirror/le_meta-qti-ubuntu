inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later"
LICENSE:libslang2 = "GPL-2.0-or-later"
LICENSE:libslang2-dev = "GPL-2.0-or-later"
LICENSE:libslang2-modules = "GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libslang2-modules libslang2-dev libslang2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libslang2"

# other configs to feed compilation
PKG:${UPN} = "libslang2"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc ncurses virtual/libiconv pcre"
PROVIDES += "slang libslang2"

RPROVIDES:slang += "slang libslang2"
