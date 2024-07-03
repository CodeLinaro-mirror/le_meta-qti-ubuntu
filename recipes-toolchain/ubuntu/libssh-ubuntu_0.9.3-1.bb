require libssh-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+-with-openssl-exception"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc krb5 zlib openssl libgcrypt"
PROVIDES += "libssh "
