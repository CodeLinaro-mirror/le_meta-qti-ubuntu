require at-spi2-atk-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2+"

# the information of ubuntu package(s)



# other configs to feed compilation

DEPENDS += "dbus atk at-spi2-core glib-2.0 libxml2 libx11"
