UBUNTU_PACKAGE_LIST = "python3-setuptools"

# the information of ubuntu package(s)
LICENSE_python3-setuptools = "MIT & Apache-2.0 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/setuptools/python3-setuptools_59.6.0-1.2ubuntu0.22.04.1_all.deb;name=python3-setuptools"
SRC_URI[python3-setuptools.md5sum] = "e3ac0d6f3fa1dcc961539efbb271d681"

# other configs to feed compilation
PKG:${UPN} = "python3-setuptools"
