require expat-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)



# other configs to feed compilation

#RPROVIDES:libexpat1 += "expat"

DEPENDS += "libgcc"
