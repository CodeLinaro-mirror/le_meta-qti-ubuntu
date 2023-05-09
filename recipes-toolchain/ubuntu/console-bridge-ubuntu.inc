
UBUNTU_PACKAGE_LIST = "libconsole-bridge-dev libconsole-bridge1.0"
LICENSE_libconsole-bridge-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/console-bridge/libconsole-bridge-dev_1.0.1+dfsg2-3_arm64.deb;name=libconsole-bridge-dev'
SRC_URI[libconsole-bridge-dev.md5sum] = "5362bac7d479881affcf5c10059be895"

LICENSE_libconsole-bridge1.0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/console-bridge/libconsole-bridge1.0_1.0.1+dfsg2-3_arm64.deb;name=libconsole-bridge1.0'
SRC_URI[libconsole-bridge1.0.md5sum] = "5f577d9b47753c229882d597df729349"

PKG:${UPN} = "libconsole-bridge-dev"
