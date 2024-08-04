inherit upkg_base
LICENSE = "GPL-3.0-or-later"

inherit upkg_base

SRC_URI += "http://ports.ubuntu.com/pool/main/f/fakeroot/libfakeroot_1.24-1_arm64.deb;name=libfakeroot"
SRC_URI[libfakeroot.sha256sum] = "bf33f1f30dc6bd259ba6e5533fadaffd56869b2775cd01a63aa2ffc8566e0b57"

PKG:${UPN} = "libfakeroot"
PROVIDES += "libfakeroot "
