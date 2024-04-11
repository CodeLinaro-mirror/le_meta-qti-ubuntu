require slang-ubuntu.inc
inherit upkg_base
LICENSE = "GPL-2+"

# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc ncurses virtual/libiconv pcre"
PROVIDES += "slang libslang2"

RPROVIDES:slang += "slang libslang2"

