require gdk-pixbuf-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & LGPL-2.1+ & CC0-1.0"

# the information of ubuntu package(s)






# other configs to feed compilation
PKG:${UPN} = "libgdk-pixbuf-2.0-0"
DEPENDS += "glib-2.0 libpng libxcursor libx11 libxinerama libxrandr libxcomposite libxdamage libjpeg-turbo"
PROVIDES += "libgdk-pixbuf-2.0-0 gdk-pixbuf-2.0"
