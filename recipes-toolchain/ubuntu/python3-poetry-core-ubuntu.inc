SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/poetry-core/python3-poetry-core_1.0.7-2_all.deb;name=python3-poetry-core"
SRC_URI[python3-poetry-core.md5sum] = "dfc490a09554223a02367971286655e9"
LICENSE_python3-poetry-core = "MIT & BSD-3-Clause"

PKG:${UPN} = "python3-poetry-core"
