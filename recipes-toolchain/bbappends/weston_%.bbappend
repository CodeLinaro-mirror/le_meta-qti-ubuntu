#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS:remove:${MACHINE} = "gdk-pixbuf"
RDEPENDS:${PN}:remove:${MACHINE} += "xkeyboard-config"
DEPENDS += "util-linux "
# qemu wrapper does not respect pkg-kconfig disable it for lu
EXEWRAPPER_ENABLED = "False"
PACKAGES:remove = "${PN}-dbg"
#PKG_CONFIG_DIR += ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
#PKG_CONFIG_LIBDIR += ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
do_package_qa[noexec] = "1"
EXCLUDE_FROM_SHLIBS:qcs6490 = "1"
#RDEPENDS:${PN}_${MACHINE} += "libweston-8"
FILES:${PN} += "/usr/* /opt/* "
# config update-alternatives for weston
#require  update-alternatives/weston.inc
FILESEXTRAPATHS:append := "${THISDIR}:${THISDIR}/weston:"
RRECOMMENDS:${PN}:remove = "liberation-fonts"
