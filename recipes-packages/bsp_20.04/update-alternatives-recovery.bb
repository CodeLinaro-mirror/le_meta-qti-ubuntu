inherit autotools systemd pkgconfig

DESCRIPTION = "update-alternatives recovery when boot"
HOMEPAGE = "https://git.codelinaro.org"
LICENSE = "BSD-3-Clause"
LIC_FILES_CHKSUM = "file://${COREBASE}/meta/files/common-licenses/\
${LICENSE};md5=550794465ba0ec5312d6919e203a55f9"

SRC_URI   = "${PATH_TO_REPO}/vendor/qcom/opensource/ubuntu-oss/update-alternatives/.git;protocol=${PROTO};destsuffix=vendor/qcom/opensource/ubuntu-oss/update-alternatives;usehead=1"

SRCREV = "${AUTOREV}"

BBCLASSEXTEND = "native"

S = "${WORKDIR}/vendor/qcom/opensource/ubuntu-oss/update-alternatives"

do_compile[noexec]="1"

do_install:append() {
    install -m 0644 ${S}/etc/update-alternatives-recovery.service \
           -D ${D}${systemd_unitdir}/system/update-alternatives-recovery.service
}

PACKAGE_ARCH = "${MACHINE_ARCH}"

FILES:${PN} += "${systemd_unitdir}/system/"
