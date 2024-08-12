 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf-xlib/libgdk-pixbuf-xlib-2.0-0_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf-xlib-2.0-0"
SRC_URI[libgdk-pixbuf-xlib-2.0-0.md5sum] = "8daa1e76be009cf8405c66cd2d400b94"
LICENSE_libgdk-pixbuf-xlib-2.0-0 = "LGPL-2+ & MPL-1.1-or-LGPL-2+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdk-pixbuf-xlib/libgdk-pixbuf2.0-0_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf2.0-0"
SRC_URI[libgdk-pixbuf2.0-0.md5sum] = "e6078cda56b3f9c9fe5c3ed6c1ffdfad"
LICENSE_libgdk-pixbuf2.0-0 = "LGPL-2+ & MPL-1.1-or-LGPL-2+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf-xlib/libgdk-pixbuf-xlib-2.0-dev_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf-xlib-2.0-dev"
SRC_URI[libgdk-pixbuf-xlib-2.0-dev.md5sum] = "2a0fdc73c138a70afe4de579479f4d18"
LICENSE_libgdk-pixbuf-xlib-2.0-dev = "LGPL-2+ & MPL-1.1-or-LGPL-2+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf-xlib/libgdk-pixbuf2.0-dev_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf2.0-dev"
SRC_URI[libgdk-pixbuf2.0-dev.md5sum] = "d68c7b488703ffdb3b6017f5d70ab48a"
LICENSE_libgdk-pixbuf2.0-dev = "LGPL-2+ & MPL-1.1-or-LGPL-2+"

PKG:${UPN} = "libgdk-pixbuf2.0-dev"
