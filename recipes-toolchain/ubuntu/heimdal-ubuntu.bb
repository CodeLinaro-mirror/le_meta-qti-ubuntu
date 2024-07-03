require heimdal-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
PROVIDES += "heimdal"

DEPENDS += "sqlite3 libx11 libxau ncurses e2fsprogs libxcrypt"
