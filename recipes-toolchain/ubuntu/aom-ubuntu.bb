require aom-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-clause & public-domain-md5 & BSD-3-clause & ISC & Expat & ISC"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "aom "
