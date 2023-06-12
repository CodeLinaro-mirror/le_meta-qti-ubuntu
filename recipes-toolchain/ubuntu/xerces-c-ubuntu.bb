require xerces-c-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0 & Permissive-fsf"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  curl icu"
PROVIDES += "xerces-c "
