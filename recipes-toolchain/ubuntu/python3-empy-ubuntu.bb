require python3-empy-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-empy "
