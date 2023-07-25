# config update-alternatives for opkg
require update-alternatives/opkg-utils.inc
FILESEXTRAPATHS:append := "${THISDIR}:${THISDIR}/opkg-utils:"

SRC_URI += " \
    file://0001-change-update-alternatives-for-ubuntu.patch \
    file://0001-add-support-for-quiet.patch \
"
