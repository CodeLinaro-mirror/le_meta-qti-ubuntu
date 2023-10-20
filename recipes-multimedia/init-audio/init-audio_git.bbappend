do_install_append_qrb5165-rb5 () {
	sed -i '/ExecStop/d' ${D}${systemd_unitdir}/system/init_audio.service
}
# IFB platform build support
do_install_append_qrb5165-ifb () {
        sed -i '/ExecStop/d' ${D}${systemd_unitdir}/system/init_audio.service
}
