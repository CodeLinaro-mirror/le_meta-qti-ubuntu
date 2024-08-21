require libdraco-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2 & CC-BY-4"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += ""
PROVIDES += ""

do_install:append(){

    if [ -e "${D}/${libdir}/aarch64-linux-gnu/cmake/draco/draco-targets.cmake" ];then
        bbwarn "remove unused line"
        sed -i '75,83d' "${D}/${libdir}/aarch64-linux-gnu/cmake/draco/draco-targets.cmake" 
    fi
}