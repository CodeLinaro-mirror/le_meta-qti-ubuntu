UBUNTU_PACKAGE_LIST = "libudfread"
LICENSE_libudfread-dev = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libu/libudfread/libudfread-dev_1.1.2-1_arm64.deb;name=libudfread-dev"
SRC_URI[libudfread-dev.md5sum] = "f99482bfb6b976941175ee619db0ed47"

LICENSE_libudfread0 = "LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libu/libudfread/libudfread0_1.1.2-1_arm64.deb;name=libudfread0"
SRC_URI[libudfread0.md5sum] = "63fa061f1b55da5f08273287cadce7d6"


PKG:${UPN} = "libudfread0"
