require libjpeg-turbo-ubuntu.inc
inherit upkg_base

LICENSE = "IJG & LGPL-2.1"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libjpeg-turbo jpeg"
