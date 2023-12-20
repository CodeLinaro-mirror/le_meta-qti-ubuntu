require libopus-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/libc"
PROVIDES += "libopus opus"
