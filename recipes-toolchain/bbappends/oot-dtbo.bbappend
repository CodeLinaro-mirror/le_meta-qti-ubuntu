do_compile:prepend () {
    bbnote "Ubuntu PVM free reserved mem of VMs."
    sed -i '/sa8775p-vms.dtsi/d' ${WORKDIR}/vendor/qcom/opensource/safelinux-system-cfg/devicetree/sa8775p_overlay_rh.dtso
}
