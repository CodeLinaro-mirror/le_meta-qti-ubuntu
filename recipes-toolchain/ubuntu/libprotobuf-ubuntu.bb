require libprotobuf-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
PROVIDES += "libprotobuf-native"
DEPENDS += "zlib"
PROVIDES += "libprotobuf-native nativesdk-libprotobuf"
