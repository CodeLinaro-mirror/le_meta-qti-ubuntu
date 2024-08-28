require libcdio-paranoia-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-3.0+ & GFDL-1.2"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS +="libcdio"
