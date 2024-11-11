require postgresql-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & MIT Variant & BSD-2-clause "

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libnsl2 zlib readline perl  base-files shadow-sysroot shadow base-passwd libxml2 openssl libpam perl python3 tcl util-linux openldap"
PROVIDES += "postgresql "

do_install:append() {
    rm -rf ${D}/usr/bin/
}