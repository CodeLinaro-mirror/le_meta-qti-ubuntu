
UBUNTU_PACKAGE_LIST = "libldap-2.5-0 libldap2-dev"
LICENSE_libldap-2.5-0 = "OpenLDAP"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openldap/libldap-2.5-0_2.5.11+dfsg-1~exp1ubuntu3_arm64.deb;name=libldap-2.5-0'
SRC_URI[libldap-2.5-0.md5sum] = "2493b43c15945291adf96a7393e9c1e5"

LICENSE_libldap2-dev = "OpenLDAP"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/openldap/libldap2-dev_2.5.11+dfsg-1~exp1ubuntu3.1_all.deb;name=libldap2-dev'
SRC_URI[libldap2-dev.md5sum] = "a3a8348af53ca19badf571fe91651f1e"

PKG:${UPN} = "libldap-2.5-0"
