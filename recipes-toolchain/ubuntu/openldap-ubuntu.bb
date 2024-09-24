inherit ubuntu_dependencies_agent

LICENSE = "OpenLDAP"
LICENSE:libldap-2.4-2 = "OpenLDAP"
LICENSE:libldap2-dev = "OpenLDAP"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libldap2-dev libldap-2.4-2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libldap-2.4-2"

# other configs to feed compilation
PKG:${UPN} = "libldap-2.4-2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-linux gnutls libgcrypt libtool"
PROVIDES += "openldap "

#dependency for ubuntu
DEPENDS += "cyrus-sasl heimdal"
