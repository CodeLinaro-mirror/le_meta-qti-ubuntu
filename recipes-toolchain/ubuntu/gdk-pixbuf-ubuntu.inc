
UBUNTU_PACKAGE_LIST = "libgdk-pixbuf2.0-bin libgdk-pixbuf2.0-dev gir1.2-gdkpixbuf-2.0 libgdk-pixbuf2.0-0"
LICENSE_libgdk-pixbuf2.0-bin = "LGPL-2.0+ & LGPL-2.1+ & CC0-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf/libgdk-pixbuf2.0-bin_2.42.8+dfsg-1_arm64.deb;name=libgdk-pixbuf2.0-bin'
SRC_URI[libgdk-pixbuf2.0-bin.md5sum] = "87d35eeb9fd5d3b7c8249d4937dd1aee"

LICENSE_libgdk-pixbuf2.0-dev = "LGPL-2.0+ & LGPL-2.1+ & CC0-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf-xlib/libgdk-pixbuf2.0-dev_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf2.0-dev'
SRC_URI[libgdk-pixbuf2.0-dev.md5sum] = "d68c7b488703ffdb3b6017f5d70ab48a"

LICENSE_gir1.2-gdkpixbuf-2.0 = "LGPL-2.0+ & LGPL-2.1+ & CC0-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gdk-pixbuf/gir1.2-gdkpixbuf-2.0_2.42.8+dfsg-1_arm64.deb;name=gir1.2-gdkpixbuf-2.0'
SRC_URI[gir1.2-gdkpixbuf-2.0.md5sum] = "b69c93b13f8d782a7dd53a6a0615231f"

LICENSE_libgdk-pixbuf2.0-0 = "LGPL-2.0+ & LGPL-2.1+ & CC0-1.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdk-pixbuf-xlib/libgdk-pixbuf2.0-0_2.40.2-2build4_arm64.deb;name=libgdk-pixbuf2.0-0'
SRC_URI[libgdk-pixbuf2.0-0.md5sum] = "e6078cda56b3f9c9fe5c3ed6c1ffdfad"

PKG:${UPN} = "libgdk-pixbuf2.0-bin"
