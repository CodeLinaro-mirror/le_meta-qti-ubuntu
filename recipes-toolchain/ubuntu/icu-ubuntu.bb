inherit ubuntu_dependencies_agent

LICENSE = "ICU & Unicode-DFS"
LICENSE:libicu-dev = "ICU & Unicode-DFS"
LICENSE:libicu66 = "ICU & Unicode-DFS"
LICENSE:icu-devtools = "ICU & Unicode-DFS"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "icu-devtools libicu66 libicu-dev"

# other configs to feed compilation
PKG:${UPN} = "libicu66"
