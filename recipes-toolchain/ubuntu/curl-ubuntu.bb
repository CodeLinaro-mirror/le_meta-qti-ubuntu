require curl-ubuntu.inc
LICENSE = "curl & BSD-3-clause & ISC & BSD-4-Clause"

inherit upkg_base

# the information of ubuntu package(s)




# other configs to feed compilation
#RPROVIDES:curl += "libcurl"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  gnutls libidn2 zlib brotli"
PROVIDES += "curl "

#dependency for ubuntu
DEPENDS += "openldap rtmpdump krb5 nghttp2 libssh libpsl nss zstd nspr"
