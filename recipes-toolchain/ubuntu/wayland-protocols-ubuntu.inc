
UBUNTU_PACKAGE_LIST = "wayland-protocols"
LICENSE_wayland-protocols = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland-protocols/wayland-protocols_1.25-1_all.deb;name=wayland-protocols'
SRC_URI[wayland-protocols.md5sum] = "90d6ed2f702c81250664bc67abb48047"

PKG:${UPN} = "wayland-protocols"
