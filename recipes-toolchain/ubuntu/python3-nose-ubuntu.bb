require python3-nose-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0 & MIT"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-nose "
