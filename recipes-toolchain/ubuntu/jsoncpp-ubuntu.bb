require jsoncpp-ubuntu.inc
inherit upkg_base

LICENSE = "MIT | PD & GPL-3.0+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "jsoncpp "
