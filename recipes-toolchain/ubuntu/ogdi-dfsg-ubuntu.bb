require ogdi-dfsg-ubuntu.inc
inherit upkg_base

LICENSE = "MIT Variant"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS +="zlib libtirpc expat"