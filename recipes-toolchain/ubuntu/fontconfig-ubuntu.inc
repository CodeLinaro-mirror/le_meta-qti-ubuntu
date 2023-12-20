
UBUNTU_PACKAGE_LIST = "fontconfig libfontconfig1 libfontconfig-dev"
LICENSE_fontconfig = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/fontconfig_2.13.1-4.2ubuntu5_arm64.deb;name=fontconfig'
SRC_URI[fontconfig.md5sum] = "5f183db8d2227464e235b82639bfd5a8"

LICENSE_libfontconfig1 = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/libfontconfig1_2.13.1-4.2ubuntu5_arm64.deb;name=libfontconfig1'
SRC_URI[libfontconfig1.md5sum] = "c7607d7d605692598988b81040134b09"

LICENSE_libfontconfig-dev = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/libfontconfig-dev_2.13.1-4.2ubuntu5_arm64.deb;name=libfontconfig-dev'
SRC_URI[libfontconfig-dev.md5sum] = "1638092b53255285f85bbe6360d48a76"

PKG:${UPN} = "fontconfig"
