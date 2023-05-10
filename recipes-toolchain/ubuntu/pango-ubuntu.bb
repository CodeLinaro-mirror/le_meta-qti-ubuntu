require pango-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & LGPL-2.1+"

# the information of ubuntu package(s)






# other configs to feed compilation

DEPENDS += "fontconfig cairo freetype glib-2.0 fribidi harfbuzz libx11 libthai xft libxrender"
