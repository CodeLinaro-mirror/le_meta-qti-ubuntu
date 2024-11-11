require sndio-ubuntu.inc
inherit upkg_base

LICENSE = "ISC"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "alsa-lib libbsd"
