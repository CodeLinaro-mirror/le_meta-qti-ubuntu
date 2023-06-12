
UBUNTU_PACKAGE_LIST = "libssh-gcrypt-dev libssh-dev libssh-gcrypt-4 libssh-4"
LICENSE_libssh-gcrypt-dev = "LGPL-2.1+-with-openssl-exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libssh/libssh-gcrypt-dev_0.9.6-2build1_arm64.deb;name=libssh-gcrypt-dev'
SRC_URI[libssh-gcrypt-dev.md5sum] = "4c9c0dd3bb4e559a0bacb77c6f51f45a"

LICENSE_libssh-dev = "LGPL-2.1+-with-openssl-exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libssh/libssh-dev_0.9.6-2build1_arm64.deb;name=libssh-dev'
SRC_URI[libssh-dev.md5sum] = "a07e80ef444bc967b23491edac3ab690"

LICENSE_libssh-gcrypt-4 = "LGPL-2.1+-with-openssl-exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libssh/libssh-gcrypt-4_0.9.6-2build1_arm64.deb;name=libssh-gcrypt-4'
SRC_URI[libssh-gcrypt-4.md5sum] = "ad9a0f421051a4eea7037bc587e31552"

LICENSE_libssh-4 = "LGPL-2.1+-with-openssl-exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libssh/libssh-4_0.9.6-2build1_arm64.deb;name=libssh-4'
SRC_URI[libssh-4.md5sum] = "b29cf8014cc55f5da0e8a0cf98194188"

PKG:${UPN} = "libssh-gcrypt-dev"
