do_compile:prepend () {
    sed -i '/@dm_create_tasklet/i \
    kernel/drivers/phy/qualcomm/phy-qcom-qmp-usb.ko\
    kernel/drivers/usb/dwc3/dwc3-qcom.ko\
    kernel/drivers/usb/dwc3/dwc3.ko\
    kernel/drivers/usb/storage/usb-storage.ko\
    kernel/drivers/usb/storage/uas.ko\
    kernel/drivers/phy/qualcomm/phy-qcom-snps-femto-v2.ko\
    kernel/drivers/spmi/spmi.ko\
    kernel/drivers/spmi/spmi-pmic-arb.ko\
    kernel/drivers/base/regmap/regmap-spmi.ko\
    kernel/drivers/mfd/qcom-spmi-pmic.ko\
    kernel/drivers/nvmem/nvmem_qcom-spmi-sdam.ko\
    kernel/drivers/pinctrl/qcom/pinctrl-spmi-gpio.ko' ${S}/conf/sa8775/01-base.conf
}

# for ubuntu build as we are using libkmod from ubuntu
# ubuntu libkmod depends on openssl and xz.
# we need to explictly set the openssl/xz depden
DEPENDS += "openssl xz"
