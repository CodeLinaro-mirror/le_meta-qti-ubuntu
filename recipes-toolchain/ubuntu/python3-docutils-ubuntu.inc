
UBUNTU_PACKAGE_LIST = "python3-docutils"

# the information of ubuntu package(s)
LICENSE_python3-docutils = "PD & LGPL-2.1+ & BSD-2-Clause & BSD-3-Clause & PSF"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python-docutils/python3-docutils_0.17.1+dfsg-2_all.deb;name=python3-docutils"
SRC_URI[python3-docutils.md5sum] = "42452fc8700b9703a24751433291a1d3"

# other configs to feed compilation
PKG:${UPN} = "python3-docutils"
