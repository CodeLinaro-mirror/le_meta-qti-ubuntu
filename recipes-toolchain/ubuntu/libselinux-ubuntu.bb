require libselinux-ubuntu.inc
inherit upkg_base

LICENSE = "PD & GPL-2.0 & LGPL-2.1+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  libsepol libpcre libpcre2"
PROVIDES += "libselinux "
