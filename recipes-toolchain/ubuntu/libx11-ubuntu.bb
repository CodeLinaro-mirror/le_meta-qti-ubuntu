require libx11-ubuntu.inc
inherit upkg_base

LICENSE = "Various licenses"
LIC_FILES_CHKSUM = "\
	file://https://changelogs.ubuntu.com/changelogs/pool/main/libx/libx11/libx11_1.6.9-2ubuntu1.2/copyright;md5=6121e1d103eb0c51500be21cdd73e4b4\
"

# the information of ubuntu package(s)




# other configs to feed compilation

PROVIDES += "virtual/libx11"
DEPENDS += "libxau libxcb libxdmcp xorgproto"
