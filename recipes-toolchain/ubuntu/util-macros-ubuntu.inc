
UBUNTU_PACKAGE_LIST = "xutils-dev"
LICENSE_xutils-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/xutils-dev/xutils-dev_7.7+6ubuntu1_arm64.deb;name=xutils-dev'
SRC_URI[xutils-dev.md5sum] = "126afdca02426076823417fb288728e9"
# only have -dev package , otherwise -dev not allow
PKG:${UPN} = "xutils-dev"
