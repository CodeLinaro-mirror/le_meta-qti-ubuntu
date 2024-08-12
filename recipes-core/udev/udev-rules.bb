SUMMARY = "System udev configuration files"
LICENSE = "BSD-3-Clause-Clear"
LIC_FILES_CHKSUM = "file://${COMMON_LICENSE_DIR}/BSD-3-Clause-Clear;md5=7a434440b651f4a472ca93716d01033a"

SRC_URI = " \
       file://99-gpiochardev.rules \
"

do_configure[noexec] = "1"
do_compile[noexec] = "1"

do_install() {
    install -d ${D}${sysconfdir}/udev/rules.d
    install -m 0644 ${WORKDIR}/99-gpiochardev.rules ${D}${sysconfdir}/udev/rules.d/99-gpiochardev.rules
}

FILES:${PN} += "${sysconfdir}/udev/rules.d/"
