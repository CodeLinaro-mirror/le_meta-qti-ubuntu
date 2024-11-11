require libbpf-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1 | BSD-2-Clause & GPL-2.0+ & GPL-2 with Linux-syscall-note exception"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "zlib elfutils"
