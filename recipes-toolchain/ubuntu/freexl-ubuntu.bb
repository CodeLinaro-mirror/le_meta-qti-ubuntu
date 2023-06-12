require freexl-ubuntu.inc
inherit upkg_base

LICENSE = "MPL-1.1 or GPL-2+ or LGPL-2.1+"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
