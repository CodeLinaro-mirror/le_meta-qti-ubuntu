require bzip2-ubuntu.inc
LICENSE = "BSD-variant"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  virtual/update-alternatives"
