require python3-poetry-core-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & BSD-3-Clause"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-poetry-core "
