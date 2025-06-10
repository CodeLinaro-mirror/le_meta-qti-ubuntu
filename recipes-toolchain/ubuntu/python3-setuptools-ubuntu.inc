UBUNTU_PACKAGE_LIST = "python3-setuptools"

# the information of ubuntu package(s)
LICENSE_python3-setuptools = "MIT & Apache-2.0 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/setuptools/python3-setuptools_59.6.0-1.2ubuntu0.22.04.3_all.deb;name=python3-setuptools"
SRC_URI[python3-setuptools.md5sum] = "bd23f1f943a38b18f008f047fd6d4d7b"

# other configs to feed compilation
PKG:${UPN} = "python3-setuptools"
