# config update-alternatives for dhcpcd
require  update-alternatives/dhcpcd.inc

PACKAGECONFIG:remove = "udev"
SYSTEMD_SERVICE:${PN}:remove = "dhcpcd.service"

FILES:${PN} += "${systemd_unitdir}/system/"
do_package_qa[noexec] = "1"
INSANE_SKIP:${PN} += "installed-vs-shipped"
