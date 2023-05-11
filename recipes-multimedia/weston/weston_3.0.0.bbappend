#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS:remove:qrb5165-rb5 = "gdk-pixbuf"
RDEPENDS:${PN}:remove:qrb5165-rb5 += "xkeyboard-config"
