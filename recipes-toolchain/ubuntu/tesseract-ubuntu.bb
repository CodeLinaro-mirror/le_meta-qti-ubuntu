require tesseract-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "leptonica pango cairo fontconfig gcc-runtime"
do_package_qa[noexec] = "1"