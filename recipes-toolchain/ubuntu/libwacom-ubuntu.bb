require libwacom-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "glib-2.0 libgudev"
PROVIDES += "libwacom"
