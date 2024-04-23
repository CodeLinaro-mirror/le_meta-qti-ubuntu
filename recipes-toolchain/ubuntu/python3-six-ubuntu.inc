UBUNTU_PACKAGE_LIST = "python3-six"

# the information of ubuntu package(s)
LICENSE_python3-six = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/six/python3-six_1.16.0-3ubuntu1_all.deb;name=python3-six"
SRC_URI[python3-six.md5sum] = "75a478a434fb35b4039f22bcc12ed6ed"

# other configs to feed compilation
PKG:${UPN} = "python3-six"
