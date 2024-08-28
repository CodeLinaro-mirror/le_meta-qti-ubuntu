require libde265-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-3+ & GPL-3+ & BSD-4-clause & public-domain-1 & public-domain-2 & other-1"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += " jpeg libpng  libxext libsdl2 ffmpeg"
PROVIDES += ""
FILES:${UPN}:remove = " /usr/bin/*"
