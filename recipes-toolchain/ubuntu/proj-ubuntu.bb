require proj-ubuntu.inc
inherit upkg_base

LICENSE = "Expat"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc sqlite3 tiff"
PROVIDES += "proj "
DEPENDS += "curl tiff sqlite"