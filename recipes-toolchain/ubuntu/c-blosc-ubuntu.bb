require c-blosc-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause & Expat & Zlib"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += " lz4 snappy zlib zstd "
