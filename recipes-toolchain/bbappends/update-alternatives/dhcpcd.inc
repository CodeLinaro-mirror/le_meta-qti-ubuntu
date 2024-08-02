# use update-alternatives mechanism
inherit update-alternatives-ubuntu_v2

# set update-alternatives priority for dhcpcd package
ALTERNATIVE_PRIORITY:dhcpcd = "100"

# set update-alternatives register name for dhcpcd package
ALTERNATIVE:dhcpcd = "dhcpcd.conf dhcpcd dhcpcd.service 10-wpa_supplicant 15-timezone 29-lookup-hostname"

# set update-alternatives symbolic link path or real target path for "dhcpcd" package
ALTERNATIVE_LINK_NAME[dhcpcd.conf] = "/etc/dhcpcd.conf"

ALTERNATIVE_LINK_NAME[dhcpcd] = "/sbin/dhcpcd"

ALTERNATIVE_LINK_NAME[dhcpcd.service] = "/lib/systemd/system/dhcpcd.service"

ALTERNATIVE_LINK_NAME[10-wpa_supplicant] = "/usr/share/dhcpcd/hooks/10-wpa_supplicant"

ALTERNATIVE_LINK_NAME[15-timezone] = "/usr/share/dhcpcd/hooks/15-timezone"

ALTERNATIVE_LINK_NAME[29-lookup-hostname] = "/usr/share/dhcpcd/hooks/29-lookup-hostname"

