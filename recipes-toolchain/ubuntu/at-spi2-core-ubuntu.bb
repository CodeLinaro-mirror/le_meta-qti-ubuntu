require at-spi2-core-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2+"

# the information of ubuntu package(s)



# other configs to feed compilation

DEPENDS += "dbus glib-2.0 libxtst"
