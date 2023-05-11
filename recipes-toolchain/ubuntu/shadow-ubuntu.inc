
UBUNTU_PACKAGE_LIST = "login passwd"
LICENSE_login = "BSD-3-Clause & GPL-2.0 & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/shadow/login_4.8.1-2ubuntu2_arm64.deb;name=login'
SRC_URI[login.md5sum] = "d4d824da98e7d397950a2a10006b266a"

LICENSE_passwd = "BSD-3-Clause & GPL-2.0 & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/shadow/passwd_4.8.1-2ubuntu2_arm64.deb;name=passwd'
SRC_URI[passwd.md5sum] = "9d88e7922bae29cd604e81597918d9a2"

PKG:${UPN} = "login"
