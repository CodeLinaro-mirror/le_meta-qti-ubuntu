 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/a/abseil/libabsl-dev_0~20210324.2-2_arm64.deb;name=libabsl-dev"
SRC_URI[libabsl-dev.md5sum] = "6c8c7a8af400c2ec9c1b55839b6a92a6"
LICENSE_libabsl-dev = "Apache-2.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/a/abseil/libabsl20210324_0~20210324.2-2_arm64.deb;name=libabsl20210324"
SRC_URI[libabsl20210324.md5sum] = "e64f36a640e110a0d84a3c18ec47b69e"
LICENSE_libabsl20210324 = "Apache-2.0"

PKG:${UPN} = "libabsl20210324"
