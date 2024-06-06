#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS_remove_qrb5165-rb5 = "gdk-pixbuf"
RDEPENDS_${PN}_remove_qrb5165-rb5 += "xkeyboard-config"
# IFB platform build support
DEPENDS_remove_qrb5165-ifb = "gdk-pixbuf"
RDEPENDS_${PN}_remove_qrb5165-ifb += "xkeyboard-config"
