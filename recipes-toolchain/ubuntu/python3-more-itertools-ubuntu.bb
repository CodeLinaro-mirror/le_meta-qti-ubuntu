require python3-more-itertools-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-2.0+"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-more-itertools "
