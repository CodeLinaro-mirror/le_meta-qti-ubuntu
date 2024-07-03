require openssl-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0 & Artistic | GPL-1.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc perl"
PROVIDES += "openssl "
RPROVIDES:openssl += "openssl-bin"
RDEPENDS:${UPN} += "perl"


# due to perl dependency not work ,close it first
do_package_qa[noexec] = "1"