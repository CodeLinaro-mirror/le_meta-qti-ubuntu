require cyrus-sasl-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-4-clause & GPL-3.0+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc openssl db base-files shadow-sysroot shadow base-passwd"
PROVIDES += "cyrus-sasl "
