 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libheif/libheif-dev_1.12.0-2build1_arm64.deb;name=libheif-dev"
SRC_URI[libheif-dev.md5sum] = "63fe3830ecf290c255996b33bf8aaa6b"
LICENSE_libheif-dev = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libheif/libheif-examples_1.12.0-2build1_arm64.deb;name=libheif-examples"
SRC_URI[libheif-examples.md5sum] = "a847532c8153d30430713d5970856081"
LICENSE_libheif-examples = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libheif/heif-thumbnailer_1.12.0-2build1_arm64.deb;name=heif-thumbnailer"
SRC_URI[heif-thumbnailer.md5sum] = "d63b31414488a96ffc5cce1e70cb9d7d"
LICENSE_heif-thumbnailer = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libheif/heif-gdk-pixbuf_1.12.0-2build1_arm64.deb;name=heif-gdk-pixbuf"
SRC_URI[heif-gdk-pixbuf.md5sum] = "33af0ee2a312f0dbe3531235c29376a6"
LICENSE_heif-gdk-pixbuf = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libheif/libheif1_1.12.0-2build1_arm64.deb;name=libheif1"
SRC_URI[libheif1.md5sum] = "0279a5c198825a20a75ecf00e8933970"
LICENSE_libheif1 = "LGPL-3+ & GPL-3+ & MIT & BSD-4-clause & BSD-3-clause & BOOST-1.0"

PKG:${UPN} = "libheif1"
