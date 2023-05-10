require tcp-wrappers-ubuntu.inc
inherit upkg_base

LICENSE = "Various licenses"
LIC_FILES_CHKSUM = "\
    file://https://changelogs.ubuntu.com/changelogs/pool/main/t/tcp-wrappers/tcp-wrappers_7.6.q-30/copyright;md5=aebfac90929f6a69f2aa763213476b7d \
"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  libnsl2"
PROVIDES += "tcp-wrappers "
