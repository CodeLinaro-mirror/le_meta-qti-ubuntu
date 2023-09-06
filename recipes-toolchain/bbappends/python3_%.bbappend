RDEPENDS:python3-unixadmin += "libtirpc"
do_package_qa[noexec] = "1"
DEPENDS += "libffi"
RRECOMMENDS:nativesdk-python3-modules:remove = "nativesdk-python3-distutils-windows"
