require audit-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+"

# the information of ubuntu package(s)





# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libcap-ng "
#DPENDS += "python3 tcp-wrappers linux-libc-headers"
PROVIDES += "audit "
PACKAGES += "audit-python"
