UBUNTU_PACKAGE_LIST = "lua5.2 liblua5.2-0 liblua5.2-dev"
LICENSE_liblua5.2-0 = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lua5.2/liblua5.2-0_5.2.4-2_arm64.deb;name=liblua5.2-0"
SRC_URI[liblua5.2-0.md5sum] = "b86a4d5d8902f617ae9b5026bdfd61d1"

LICENSE_liblua5.2-dev = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lua5.2/liblua5.2-dev_5.2.4-2_arm64.deb;name=liblua5.2-dev"
SRC_URI[liblua5.2-dev.md5sum] = "1d3cc2fafbf9765758fee9e003198818"

LICENSE_lua5.2 = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/lua5.2/lua5.2_5.2.4-2_arm64.deb;name=lua5.2"
SRC_URI[lua5.2.md5sum] = "e5889f5f07788a917b640f8ceda5c275"


PKG:${UPN} = "lua5.2"
