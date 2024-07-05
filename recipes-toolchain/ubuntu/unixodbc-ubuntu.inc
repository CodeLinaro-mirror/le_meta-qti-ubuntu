
UBUNTU_PACKAGE_LIST = "odbcinst1debian2 unixodbc-dev libodbc1"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/unixodbc/unixodbc_2.3.9-5_arm64.deb;name=unixodbc"
SRC_URI[unixodbc.md5sum] = "165769f8d30c57cc87b0bed208f50153"
LICENSE_unixodbc = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/libodbc1_2.3.9-5_arm64.deb;name=libodbc1"
SRC_URI[libodbc1.md5sum] = "edd88aea707502a81c6b862f7c62beaf"
LICENSE_libodbc1 = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/libodbc2_2.3.9-5_arm64.deb;name=libodbc2"
SRC_URI[libodbc2.md5sum] = "423dbfb26df52c9dedf254f491bdc94f"
LICENSE_libodbc2 = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/libodbccr2_2.3.9-5_arm64.deb;name=libodbccr2"
SRC_URI[libodbccr2.md5sum] = "8243aefb99695a5899fc822a1a53da12"
LICENSE_libodbccr2 = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/libodbcinst2_2.3.9-5_arm64.deb;name=libodbcinst2"
SRC_URI[libodbcinst2.md5sum] = "6b0e8a6712fa3a548d0c436d3a46b658"
LICENSE_libodbcinst2 = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/unixodbc/odbcinst_2.3.9-5_arm64.deb;name=odbcinst"
SRC_URI[odbcinst.md5sum] = "ce79c362310755fb81de243a1e3b5b8d"
LICENSE_odbcinst = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/unixodbc/odbcinst1debian2_2.3.9-5_arm64.deb;name=odbcinst1debian2"
SRC_URI[odbcinst1debian2.md5sum] = "747a015f4b0dd7bca0358a5aaf926cd9"
LICENSE_odbcinst1debian2 = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/unixodbc-common_2.3.9-5ubuntu0.1_all.deb;name=unixodbc-common"
SRC_URI[unixodbc-common.md5sum] = "3b79f9c30e652f218ddd147db54f4bc8"
LICENSE_unixodbc-common = "LGPL-2.0+ & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/unixodbc-dev_2.3.9-5_arm64.deb;name=unixodbc-dev"
SRC_URI[unixodbc-dev.md5sum] = "860c7963e546fa5f9b8cc28b2df16e8a"
LICENSE_unixodbc-dev = "LGPL-2.0+ & GPL-2.0+"

PKG:${UPN} = "unixodbc"
