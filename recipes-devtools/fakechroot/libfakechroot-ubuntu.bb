inherit upkg_base
LICENSE = "LGPL-2.1-or-later"

SRC_URI += "http://ports.ubuntu.com/pool/universe/f/fakechroot/libfakechroot_2.19-3.2_arm64.deb;name=libfakechroot"
SRC_URI[libfakechroot.sha256sum] = "902d74e519e1242fce2e9d8fdd3376e70c313823a420442651030134f6877ae7"

PKG:${UPN} = "libfakechroot"
PROVIDES += "libfakechroot "
