
UBUNTU_PACKAGE_LIST = "odbcinst1debian2 unixodbc-dev libodbc1"
LICENSE_odbcinst1debian2 = "LGPL-2.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/u/unixodbc/odbcinst1debian2_2.3.9-5_arm64.deb;name=odbcinst1debian2'
SRC_URI[odbcinst1debian2.md5sum] = "747a015f4b0dd7bca0358a5aaf926cd9"

LICENSE_unixodbc-dev = "LGPL-2.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/unixodbc-dev_2.3.9-5_arm64.deb;name=unixodbc-dev'
SRC_URI[unixodbc-dev.md5sum] = "860c7963e546fa5f9b8cc28b2df16e8a"

LICENSE_libodbc1 = "LGPL-2.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/unixodbc/libodbc1_2.3.9-5_arm64.deb;name=libodbc1'
SRC_URI[libodbc1.md5sum] = "edd88aea707502a81c6b862f7c62beaf"

PKG:${UPN} = "odbcinst1debian2"
