
UBUNTU_PACKAGE_LIST = "bash-completion"
LICENSE_bash-completion = "GPL-V2"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/bash-completion/bash-completion_2.11-5ubuntu1_all.deb;name=bash-completion'
SRC_URI[bash-completion.md5sum] = "596f3221d61e2edce78eb339fd651c1a"

PKG:${UPN} = "bash-completion"
