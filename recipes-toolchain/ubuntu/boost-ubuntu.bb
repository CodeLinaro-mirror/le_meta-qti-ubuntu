require boost-ubuntu.inc
inherit upkg_base

LICENSE = "BSL-1.0 & MIT"

# the information of ubuntu package(s)
































































# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib bzip2 icu python3"
PROVIDES += "boost "
