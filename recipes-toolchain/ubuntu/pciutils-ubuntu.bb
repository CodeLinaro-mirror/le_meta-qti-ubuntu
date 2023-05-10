require pciutils-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+"

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib kmod udev"
PROVIDES += "pciutils "
