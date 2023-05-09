
UBUNTU_PACKAGE_LIST = "libbrotli-dev python3-brotli libbrotli1"
LICENSE_libbrotli-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/brotli/libbrotli-dev_1.0.9-2build6_arm64.deb;name=libbrotli-dev'
SRC_URI[libbrotli-dev.md5sum] = "9a0778cf3f9d2929e382215293145ba8"

LICENSE_python3-brotli = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/b/brotli/python3-brotli_1.0.9-2build6_arm64.deb;name=python3-brotli'
SRC_URI[python3-brotli.md5sum] = "fcab7e62b48d60c68071f2ab05901dc4"

LICENSE_libbrotli1 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/brotli/libbrotli1_1.0.9-2build6_arm64.deb;name=libbrotli1'
SRC_URI[libbrotli1.md5sum] = "da533a297da0b017453bbdaff9e75e4d"

PKG:${UPN} = "libbrotli-dev"
