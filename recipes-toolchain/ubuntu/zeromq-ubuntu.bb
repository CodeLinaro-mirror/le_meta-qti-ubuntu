require zeromq-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-3.0+ with special exception granted by copyright holders"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libbsd krb5 libsodium libpgm "
# close QA for ffmpeg stage 2 recipes
do_package_qa[noexec] = "1"
