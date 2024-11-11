require libdecor-0-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-3.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS +="wayland"