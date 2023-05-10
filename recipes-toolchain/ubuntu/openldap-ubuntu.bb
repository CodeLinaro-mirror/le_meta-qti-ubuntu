require openldap-ubuntu.inc
inherit upkg_base

LICENSE = "OpenLDAP"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-linux gnutls libgcrypt libtool"
PROVIDES += "openldap "

#dependency for ubuntu
DEPENDS += "cyrus-sasl heimdal"
