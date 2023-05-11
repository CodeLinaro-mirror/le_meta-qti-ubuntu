RDEPENDS:${PN} = "\
    ${@bb.utils.contains("DISTRO_FEATURES", "sysvinit", "${SYSVINIT_SCRIPTS}", "", d)} \
    ${@bb.utils.contains("MACHINE_FEATURES", "efi", "kernel", "", d)} \
    "

RRECOMMENDS:${PN} = ""