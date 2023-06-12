require libnsl-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1"

# other configs to feed compilation
PKG_${UPN} = "libnsl2"
PROVIDES += "libnsl2"
