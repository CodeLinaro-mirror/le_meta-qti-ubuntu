require linux-libc-headers-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0"

# the information of ubuntu package(s)

#DEPENDS += "linux-libc-dev-arm64-cross"
# other configs to feed compilation
#PROVIDES += "virtual/aarch64-linux-gnu-compilerlibs"

DEPENDS:remove = "${BASEDEPENDS}"
