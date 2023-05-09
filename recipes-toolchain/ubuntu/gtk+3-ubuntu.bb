require gtk+3-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & LGPL-2.1+ & Expat"

# the information of ubuntu package(s)








# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0 libxi libxfixes at-spi2-atk cairo pango atk jpeg libpng gdk-pixbuf             gobject-introspection libepoxy wayland wayland-protocols libxkbcommon virtual/egl virtual/libgles2"
PROVIDES += "gtk+3  gtk-icon-utils"
