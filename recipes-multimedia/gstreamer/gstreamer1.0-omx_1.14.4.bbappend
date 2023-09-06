EXTRA_OECONF:append:qrb5165 = " --libdir=${libdir}/${UBUN_TARGET_SYS}"
FILES:${PN}:append:qrb5165 = " ${libdir}/${UBUN_TARGET_SYS}/*"
RDEPENDS:${PN} += " gstreamer1.0-plugins-base-audio "
