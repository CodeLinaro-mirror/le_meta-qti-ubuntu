require libsoup-2.4-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0 & MIT"

# the information of ubuntu package(s)





# other configs to feed compilation
DEPENDS += "brotli krb5 virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0 libxml2 sqlite3 libpsl  gobject-introspection"
PROVIDES += "libsoup-2.4 "
