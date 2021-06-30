#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS_remove_qrb5165 = "gdk-pixbuf"
RDEPENDS_${PN}_remove_qrb5165 += "xkeyboard-config"
