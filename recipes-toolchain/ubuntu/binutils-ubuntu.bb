inherit upkg_base
require binutils-ubuntu.inc

LICENSE = "GPL-3.0+"

# other configs to feed compilation
PKG:${UPN} = "binutils-aarch64-linux-gnu"

PROVIDES += "virtual/aarch64-linux-gnu-binutils binutils-cross-aarch64 binutils-native"

DEPENDS:remove = "${BASEDEPENDS}"
# will set noexec first
do_package_qa[noexec] = "1"