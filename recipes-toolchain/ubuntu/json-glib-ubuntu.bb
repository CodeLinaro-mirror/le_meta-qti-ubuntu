require json-glib-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0  gobject-introspection"
PROVIDES += "json-glib "
