UBUNTU_PACKAGE_LIST = "python3-sphinx"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sphinx/python3-sphinx_4.3.2-1_all.deb;name=python3-sphinx"
SRC_URI[python3-sphinx.md5sum] = "166159c32b4bac417df4c2b2362a3ee5"
LICENSE_python3-sphinx = "BSD-2-Clause & Expat & PSF"

PKG:${UPN} = "python3-sphinx"
