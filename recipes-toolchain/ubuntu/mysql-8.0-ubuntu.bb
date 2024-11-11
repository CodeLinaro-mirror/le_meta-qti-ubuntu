require mysql-8.0-ubuntu.inc
inherit upkg_base

LICENSE = "Universal FOSS Exception, Version 1.0 & GPL-2.0"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "zlib libgcc openssl"
do_package_qa[noexec] = "1"