#remove gdk-pixbuf dependency because ubuntu toolchain provided
DEPENDS:remove:kalama = "gdk-pixbuf"
RDEPENDS:${PN}:remove:kalama = "xkeyboard-config"
DEPENDS += "util-linux"
PACKAGES:remove = "${PN}-dbg"
PKG_CONFIG_DIR .= ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
PKG_CONFIG_LIBDIR .= ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
# do_package_qa[noexec] = "1"
INSANE_SKIP:${PN} += "installed-vs-shipped"
RDEPENDS:${PN}:append:${MACHINE} = " libweston-10"
# PKG:${PN} = "qti-weston"
# PKG:${PN}-dev = "qti-weston-dev"
# PKG:${PN}-doc = "qti-weston-doc"

do_write_config:append() {
    # Write out a qemu wrapper that will be used as exe_wrapper so that meson
    # can run target helper binaries through that.
    qemu_binary="${@qemu_wrapper_cmdline(d, '$STAGING_DIR_HOST', ['$STAGING_DIR_HOST/${libdir}','$STAGING_DIR_HOST/${base_libdir}','$STAGING_DIR_HOST/usr/aarch64-linux-gnu/lib'])}"
    cat > ${WORKDIR}/meson-qemuwrapper << EOF
#!/bin/sh
# Use a modules directory which doesn't exist so we don't load random things
# which may then get deleted (or their dependencies) and potentially segfault
export GIO_MODULE_DIR=${STAGING_LIBDIR}/gio/modules-dummy

# meson sets this wrongly (only to libs in build-dir), qemu_wrapper_cmdline() and GIR_EXTRA_LIBS_PATH take care of it properly
unset LD_LIBRARY_PATH

$qemu_binary "\$@"
EOF
    chmod +x ${WORKDIR}/meson-qemuwrapper
}
