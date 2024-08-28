UBUNTU_PACKAGE_LIST = "shine"
LICENSE_libshine-dev = "LGPL-2.0 & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/shine/libshine-dev_3.1.1-2_arm64.deb;name=libshine-dev"
SRC_URI[libshine-dev.md5sum] = "495043471fa2ab101352eb8569967af0"

LICENSE_libshine3 = "LGPL-2.0 & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/shine/libshine3_3.1.1-2_arm64.deb;name=libshine3"
SRC_URI[libshine3.md5sum] = "997e09567ab09500d5fc9fac9b342cfc"

LICENSE_shineenc = "LGPL-2.0 & GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/shine/shineenc_3.1.1-2_arm64.deb;name=shineenc"
SRC_URI[shineenc.md5sum] = "2bb5d5c5510685ec599338fd05aa5dd4"


PKG:${UPN} = "shineenc"
