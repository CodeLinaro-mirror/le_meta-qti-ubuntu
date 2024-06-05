# PKGV:libpulse = "1:15.100"
# PKGR:libpulse = "1"
# PKG:libpulse = "libpulse0"

RDEPENDS:pulseaudio-server:remove = "alsa-plugins-pulseaudio-conf"
#RDEPENDS:pulseaudio-server += "libasound2-plugins"
RDEPENDS:pulseaudio-misc += "libpulse-simple"

SYSTEMD_SERVICE:${PN}-server:remove = "volatile-var-lib-pulse.service"

PV = "15.99"
EXTRA_OEMESON:remove = "-Dpa_version=15.0"
EXTRA_OEMESON:append = " -Dpa_version=15.99"

INSANE_SKIP:${PN} += "installed-vs-shipped"

EXTRA_OECONF += "--disable-effect-trumpet"

PACKAGES:prepend = " \
	      pulseaudio-module-alsa-card \
	      "

# PACKAGES:prepend = " \
#             pulseaudio-lib-alsa-util pulseaudio-lib-cli pulseaudio-lib-protocol-cli pulseaudio-lib-protocol-native \
#             pulseaudio-module-alsa-card pulseaudio-module-role-ducking pulseaudio-module-detect pulseaudio-module-augment-properties \
#             pulseaudio-module-device-restore pulseaudio-module-cli-protocol-unix pulseaudio-module-position-event-sounds \
#             pulseaudio-module-stream-restore pulseaudio-module-dbus-protocol pulseaudio-module-filter-heuristics \
#             pulseaudio-module-null-source pulseaudio-module-combine-sink pulseaudio-module-native-protocol-unix \
#             pulseaudio-module-switch-on-port-available pulseaudio-module-alsa-sink pulseaudio-module-loopback \
#             pulseaudio-module-alsa-source pulseaudio-module-role-cork pulseaudio-module-card-restore pulseaudio-module-filter-apply \
#             pulseaudio-module-default-device-restore pulseaudio-module-udev-detect pulseaudio-module-rescue-streams \
#             pulseaudio-module-null-sink pulseaudio-module-intended-roles pulseaudio-module-suspend-on-idle pulseaudio-module-role-ignore \
#             pulseaudio-module-role-exclusive pulseaudio-module-policy-voiceui pulseaudio-module-qsthw pulseaudio-module-always-sink \
#             pulseaudio-module-qahw-card \
#             "

#config update-alternatives for pulseaudio
require  update-alternatives/pulseaudio.inc
do_package_qa[noexec] = "1"
PKG_CONFIG_DIR .= ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
PKG_CONFIG_LIBDIR .= ":${STAGING_DIR_TARGET}/${libdir}/${UBUN_TARGET_SYS}/pkgconfig:${STAGING_DIR_TARGET}/usr/share/pkgconfig"
GROUPADD_PARAM:pulseaudio-server = "-g 1000 system"
GROUPADD_PARAM:pulseaudio-server = "-g 5020 pulse"
GROUPADD_PARAM:pulseaudio-server = "--system pulse"
USERADD_PARAM:pulseaudio-server = "--system --home /var/run/pulse \
                             --no-create-home --shell /bin/false \
                             --groups audio,pulse --gid pulse pulse"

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
