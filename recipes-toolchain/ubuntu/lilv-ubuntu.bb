require lilv-ubuntu.inc
inherit upkg_base

LICENSE = "ISC & BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "serd sord sratom libsndfile1"
