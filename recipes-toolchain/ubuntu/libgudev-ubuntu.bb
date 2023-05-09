require libgudev-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0 udev  gobject-introspection"
PROVIDES += "libgudev "
