require file-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-Clause-alike & BSD-2-Clause-netbsd & BSD-2-Clause-regents & MIT-Old-Style-with-legal-disclaimer-2"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  bzip2  xz  zlib"
PROVIDES += "file "
