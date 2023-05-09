
UBUNTU_PACKAGE_LIST = "libgirepository1.0-dev libgirepository-1.0-1 gir1.2-glib-2.0 gobject-introspection"
LICENSE_libgirepository1.0-dev = "GPL-2.0+ & LGPL-2.0+ & MIT & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gobject-introspection/libgirepository1.0-dev_1.72.0-1_arm64.deb;name=libgirepository1.0-dev'
SRC_URI[libgirepository1.0-dev.md5sum] = "3ad6a4da1b6d9bbff54c06c6f4d421ac"

LICENSE_libgirepository-1.0-1 = "GPL-2.0+ & LGPL-2.0+ & MIT & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gobject-introspection/libgirepository-1.0-1_1.72.0-1_arm64.deb;name=libgirepository-1.0-1'
SRC_URI[libgirepository-1.0-1.md5sum] = "0ca3da31e9810bb65438d626022f2f41"

LICENSE_gir1.2-glib-2.0 = "GPL-2.0+ & LGPL-2.0+ & MIT & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gobject-introspection/gir1.2-glib-2.0_1.72.0-1_arm64.deb;name=gir1.2-glib-2.0'
SRC_URI[gir1.2-glib-2.0.md5sum] = "8fc5e99c46a891b3690f1f337259817a"

LICENSE_gobject-introspection = "GPL-2.0+ & LGPL-2.0+ & MIT & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gobject-introspection/gobject-introspection_1.72.0-1_arm64.deb;name=gobject-introspection'
SRC_URI[gobject-introspection.md5sum] = "591ddf4d51cae41614f5a3c2eed5d336"

PKG:${UPN} = "libgirepository1.0-dev"
