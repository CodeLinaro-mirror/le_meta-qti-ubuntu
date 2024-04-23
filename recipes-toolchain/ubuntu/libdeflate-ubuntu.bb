inherit upkg_base
require libdeflate-ubuntu.inc

LICENSE = "Expat"

# other configs to feed compilation
PKG:${UPN} = "libdeflate0"

DEPENDS += "virtual/libc"

PROVIDES += " libdeflate "
