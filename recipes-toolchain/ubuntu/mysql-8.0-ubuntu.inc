
UBUNTU_PACKAGE_LIST = "libmysqlclient21 libmysqlclient-dev"
LICENSE_libmysqlclient21 = "Universal FOSS Exception, Version 1.0 & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mysql-8.0/libmysqlclient21_8.0.28-0ubuntu4_arm64.deb;name=libmysqlclient21'
SRC_URI[libmysqlclient21.md5sum] = "8c6915b84b92a79e04d79a15eaf59599"

LICENSE_libmysqlclient-dev = "Universal FOSS Exception, Version 1.0 & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/m/mysql-8.0/libmysqlclient-dev_8.0.28-0ubuntu4_arm64.deb;name=libmysqlclient-dev'
SRC_URI[libmysqlclient-dev.md5sum] = "9fbd3d4c72421781b869dc0327a4061f"

PKG:${UPN} = "libmysqlclient21"
