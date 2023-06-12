require console-bridge-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "

#DEPENDS += "boost"
PROVIDES += "console-bridge "
