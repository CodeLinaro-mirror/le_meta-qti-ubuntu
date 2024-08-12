require gdk-pixbuf-xlib-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2+ & MPL-1.1-or-LGPL-2+"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "gdk-pixbuf-2.0 glib-2.0 libx11 "
DEPENDS_PENDING += "meson"
#PROVIDES += ""
