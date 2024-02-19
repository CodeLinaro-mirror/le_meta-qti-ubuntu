#FILESEXTRAPATHS:append := " ${THISDIR}:${THISDIR}/${PN}:"

#SRC_URI:append = " \
#	file://0001-early-ramdik-init-add-usb-storage-support-in-ramdisk.patch \
#"
# for ubuntu build as we are using libkmod from ubuntu
# ubuntu libkmod depends on openssl and xz.
# we need to explictly set the openssl/xz depden
DEPENDS += "openssl xz"
