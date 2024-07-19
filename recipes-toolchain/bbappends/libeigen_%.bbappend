# config update-alternatives for libeigen
require update-alternatives/libeigen.inc
FILES:${PN} += "${includedir}/eigen3/"
FILES:${PN} += "${datadir}/*"
INSANE_SKIP:${PN} += "installed-vs-shipped"
