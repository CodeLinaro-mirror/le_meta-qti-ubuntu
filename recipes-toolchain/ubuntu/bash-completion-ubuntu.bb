require bash-completion-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-V2"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "bash-completion "
RDEPENDS:${UPN} += "perl"
# /usr/bin/dh_bash-completion requires /usr/bin/perl
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}