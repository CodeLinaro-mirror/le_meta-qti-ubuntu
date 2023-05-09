
UBUNTU_PACKAGE_LIST = "libilmbase-dev libilmbase25"
LICENSE_libilmbase-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/i/ilmbase/libilmbase-dev_2.5.7-2_arm64.deb;name=libilmbase-dev'
SRC_URI[libilmbase-dev.md5sum] = "8721b35c025fddc7669ff42439c62781"

LICENSE_libilmbase25 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/i/ilmbase/libilmbase25_2.5.7-2_arm64.deb;name=libilmbase25'
SRC_URI[libilmbase25.md5sum] = "6a3c14f13e973f5b6e7f86828b002c97"

PKG:${UPN} = "libilmbase-dev"
