#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS_remove_qrb5165-rb5 = "gdk-pixbuf"
RDEPENDS_${PN}_remove_qrb5165-rb5 += "xkeyboard-config"
DEPENDS_remove_qrb5165-rb6 = "gdk-pixbuf"
RDEPENDS_${PN}_remove_qrb5165-rb6 += "xkeyboard-config"
