require flite-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0 & Latex2e & MIT-old-style & MIT-Festival-variant & BSD-2-Clause & Spencer-86"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "alsa-lib"