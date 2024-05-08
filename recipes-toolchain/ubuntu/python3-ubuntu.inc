UBUNTU_PACKAGE_LIST = "libpython3.10 libpython3.10-dev libpython3.10-minimal libpython3.10-testsuite libpython3.10-stdlib python3.10-dev python3.10-minimal python3.10-full python3.10-venv python3.10-examples pypy3-lib pypy3-dev python3-minimal"

LICENSE_libpython3.10 = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_libpython3.10-dev = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_libpython3.10-minimal = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-minimal = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_libpython3.10-testsuite = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_libpython3.10-stdlib = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-dev = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-minimal = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-full = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-venv = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_python3.10-examples = "PSF-2.0 & BSD-3-Clause & MIT-variant & Zlib & ISC"
LICENSE_pypy3-lib = "MIT"
LICENSE_pypy3-dev = "MIT"
LICENSE_python3-minimal = "PSF-2.0 & MIT"

# the information of ubuntu package(s)
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/libpython3.10_3.10.4-3_arm64.deb;name=libpython3.10"
SRC_URI[libpython3.10.md5sum] = "2586dbb840b07ae172b83a1f022bb794"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/python3.10-minimal_3.10.4-3_arm64.deb;name=python3.10-minimal"
SRC_URI[python3.10-minimal.md5sum] = "5dff510972c22cb0587c705d837799a7"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/libpython3.10-dev_3.10.4-3_arm64.deb;name=libpython3.10-dev"
SRC_URI[libpython3.10-dev.md5sum] = "a63a76cfa73de41efccc31fa0deb9466"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/libpython3.10-minimal_3.10.4-3_arm64.deb;name=libpython3.10-minimal"
SRC_URI[libpython3.10-minimal.md5sum] = "11523dfa78d7ee6330cc6f8c1054bfee"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/python3.10/libpython3.10-testsuite_3.10.4-3_all.deb;name=libpython3.10-testsuite"
SRC_URI[libpython3.10-testsuite.md5sum] = "53008aef5541882e6c5388757105a638"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/python3.10-dev_3.10.4-3_arm64.deb;name=python3.10-dev"
SRC_URI[python3.10-dev.md5sum] = "ddd8e35391f83a99cedee428e8de75a4"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/libpython3.10-stdlib_3.10.4-3_arm64.deb;name=libpython3.10-stdlib"
SRC_URI[libpython3.10-stdlib.md5sum] = "c6445f646d390415c30c9d64bc8a6c49"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/python3.10-minimal_3.10.4-3_arm64.deb;name=python3.10-minimal"
SRC_URI[python3.10-minimal.md5sum] = "5dff510972c22cb0587c705d837799a7"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/python3.10/python3.10-full_3.10.4-3_arm64.deb;name=python3.10-full"
SRC_URI[python3.10-full.md5sum] = "dc0cf6f3ac9cfade9d502c7ee8401cac"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/python3.10/python3.10-venv_3.10.4-3_arm64.deb;name=python3.10-venv"
SRC_URI[python3.10-venv.md5sum] = "b5d3c5e35f0b5726e2466155d49325d8"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3.10/python3.10-examples_3.10.4-3_all.deb;name=python3.10-examples"
SRC_URI[python3.10-examples.md5sum] = "e317bd39c33811e14b337210866bbdab"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/pypy3/pypy3-lib_7.3.9+dfsg-1_arm64.deb;name=pypy3-lib"
SRC_URI[pypy3-lib.md5sum] = "c37f50c0d261c90d754d55f20a14d847"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/pypy3/pypy3-dev_7.3.9+dfsg-1_all.deb;name=pypy3-dev"
SRC_URI[pypy3-dev.md5sum] = "da25d969297fbb1c7d796cfb346b23a7"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/p/python3-defaults/python3-minimal_3.10.4-0ubuntu2_arm64.deb;name=python3-minimal"
SRC_URI[python3-minimal.md5sum] = "6306f8dae3b1c01fb51e7286578fa5ed"
