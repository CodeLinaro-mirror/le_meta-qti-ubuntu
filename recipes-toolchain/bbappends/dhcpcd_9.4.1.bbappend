# config update-alternatives for dhcpcd
require  update-alternatives/dhcpcd.inc

PACKAGECONFIG:remove = "udev"
SYSTEMD_SERVICE:${PN}:remove = "dhcpcd.service"

do_install:prepend () {
    sed -i '/ExecStart/i\RemainAfterExit=yes' ${WORKDIR}/dhcpcd.service
    sed -i 's!ExecStart=/sbin/dhcpcd -q --nobackground!ExecStart=/sbin/dhcpcd -q --nobackground -t 0 -o domain_name_servers --noipv4ll -h -b -A!' ${WORKDIR}/dhcpcd.service
    sed -i '/ExecStart/i\Restart=on-failure' ${WORKDIR}/dhcpcd.service
}

FILES:${PN} += "${systemd_unitdir}/system/"
do_package_qa[noexec] = "1"
INSANE_SKIP:${PN} += "installed-vs-shipped"
