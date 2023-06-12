require libdap-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1"

# the information of ubuntu package(s)




# other configs to feed compilation

DEPENDS += "zlib libxml2 curl util-linux cppunit openssl flex pth"
