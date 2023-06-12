require nghttp2-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & BSD-2-clause & OFL-1.1"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  cunit jansson libev libevent libxml2 openssl zlib "
#DEPENDS += "c-ares"
PROVIDES += "nghttp2 "
