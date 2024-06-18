require libheif-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

# the information of ubuntu package(s)

DEPENDS += "libpng jpeg gdk-pixbuf-xlib aom libde265 dav1d x265"

DEPENDS_PENDING += "libde256 dav1d"
