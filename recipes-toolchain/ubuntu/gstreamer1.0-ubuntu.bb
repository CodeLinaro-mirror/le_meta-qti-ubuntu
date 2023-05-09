require gstreamer1.0-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & LGPL-2.1+ & GPL-2.0+ & GPL-3.0+"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/libc glib-2.0 libxml2  gobject-introspection"
PROVIDES += "gstreamer1.0 "
