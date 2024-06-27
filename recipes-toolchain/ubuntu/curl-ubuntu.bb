LICENSE = "curl & BSD-3-clause & ISC & BSD-4-Clause"
LICENSE:libcurl4 = "curl & BSD-3-clause & ISC & BSD-4-Clause"
LICENSE:libcurl4-openssl-dev = "curl & BSD-3-clause & ISC & BSD-4-Clause"
LICENSE:curl4 = "curl & BSD-3-clause & ISC & BSD-4-Clause"

inherit ubuntu_dependencies_agent

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libcurl4 libcurl4-openssl-dev curl libcurl4-gnutls-dev libcurl3-gnutls libcurl3-nss"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " curl libcurl4 libcurl3-gnutls libcurl3-nss"

# other configs to feed compilation
#RPROVIDES:curl += "libcurl"
PKG:${UPN} = "curl"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  gnutls libidn2 zlib brotli"
PROVIDES += "curl "

#dependency for ubuntu
DEPENDS += "openldap rtmpdump krb5 nghttp2 libssh libpsl"
