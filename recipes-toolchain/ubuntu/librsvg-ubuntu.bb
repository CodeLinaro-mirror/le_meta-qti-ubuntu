require librsvg-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc cairo gdk-pixbuf glib-2.0 libxml2 pango  gobject-introspection"
PROVIDES += "librsvg "
