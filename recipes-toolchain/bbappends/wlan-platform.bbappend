HOST_STRIP = "/usr/bin/aarch64-linux-gnu-strip"

do_install() {
    if [ ! -f ${HOST_STRIP} ];then
        bb.error "Please make sure your HOST have installed binutils-aarch64-linux-gnu."
    fi

    install -d ${S}/unstripped
    install -m 0755 `find ${S} -name *.ko` -D ${S}/unstripped
    
    install -d ${D}${nonarch_base_libdir}/modules/${KERNEL_VERSION}

    # strip debug symbols
    for module in ${MODULE_LIST}; do
       ${HOST_STRIP} --strip-debug ${S}/unstripped/${module} -o ${D}${nonarch_base_libdir}/modules/${KERNEL_VERSION}/${module}
    done

    install ${WORKDIR}/wlan/platform/Module.symvers -D ${D}${base_libdir}/modules/${KERNEL_VERSION}/cnsswlan-kernel/Module.symvers
}
