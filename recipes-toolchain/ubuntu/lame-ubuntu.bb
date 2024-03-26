require lame-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-1+ & LGPL-2+ & LGPL-2.1+ & BSD-3-clause"

PKG:${UPN} = "libmp3lame0"

DEPENDS += "virtual/libc"

PROVIDES += "libmp3lame0"
