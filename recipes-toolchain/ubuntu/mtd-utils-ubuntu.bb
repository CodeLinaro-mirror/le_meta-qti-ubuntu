require mtd-utils-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2+"



# other configs to feed compilation
PKG:${UPN} = "mtd-utils"
PROVIDES += "mtd-utils-native"
