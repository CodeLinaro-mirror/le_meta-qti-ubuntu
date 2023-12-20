HOST_STRIP = "/usr/bin/aarch64-linux-gnu-strip"

do_install() {
    if [ ! -f ${HOST_STRIP} ];then
        bb.error "Please make sure your HOST have installed binutils-aarch64-linux-gnu."
    fi

    install -d ${S}/unstripped
    install -m 0755 ${S}/${MODULE_NAME}.ko -D ${S}/unstripped
    install -d ${D}${nonarch_base_libdir}/modules/${KERNEL_VERSION}

    ${HOST_STRIP} \
             --strip-debug ${S}/unstripped/${MODULE_NAME}.ko -o ${D}${nonarch_base_libdir}/modules/${KERNEL_VERSION}/${MODULE_NAME}.ko

    install ${WORKDIR}/wlan/qcacld-3.0/Module.symvers -D ${D}${base_libdir}/modules/${KERNEL_VERSION}/wlan-kernel/Module.symvers

    #auto load
    install -d ${D}${sysconfdir}/modules-load.d
    install -m 0755 ${WORKDIR}/wlan_load.conf -D ${D}${sysconfdir}/modules-load.d/wlan_load.conf
}
