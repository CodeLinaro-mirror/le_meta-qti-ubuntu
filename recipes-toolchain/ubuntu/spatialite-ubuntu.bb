require spatialite-ubuntu.inc
inherit upkg_base

LICENSE = "MPL-1.1 or GPL-2+ or LGPL-2.1+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc proj geos sqlite3 libxml2 zlib librttopo minizip freexl"
PROVIDES += "libspatialite "
