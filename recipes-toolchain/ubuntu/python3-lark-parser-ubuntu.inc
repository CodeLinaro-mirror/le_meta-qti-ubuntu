SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/python-lark/python3-lark_1.1.1-1_all.deb;name=python3-lark"
SRC_URI[python3-lark.md5sum] = "cec0163e903ae4f5977b6ba2ff0b218a"
LICENSE_python3-lark = "MIT & MPL-2.0 & GPL-2+-with-bootloader-exception"

PKG:${UPN} = "python3-poetry-core"
