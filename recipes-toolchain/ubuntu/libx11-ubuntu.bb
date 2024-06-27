inherit ubuntu_dependencies_agent

LICENSE = "Various licenses"
LICENSE:libx11-xcb-dev = "Various licenses"
LICENSE:libx11-xcb1 = "Various licenses"
LICENSE:libx11-dev = "Various licenses"
LICENSE:libx11-6 = "Various licenses"
LIC_FILES_CHKSUM = "\
	file://https://changelogs.ubuntu.com/changelogs/pool/main/libx/libx11/libx11_1.6.9-2ubuntu1.2/copyright;md5=6121e1d103eb0c51500be21cdd73e4b4\
"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libx11-6 libx11-dev libx11-xcb1 libx11-xcb-dev"

# other configs to feed compilation
PKG:${UPN} = "libx11-6"

PROVIDES += "virtual/libx11"
DEPENDS += "libxau libxcb libxdmcp xorgproto"

