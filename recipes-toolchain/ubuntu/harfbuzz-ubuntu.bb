inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libharfbuzz-dev = "MIT"
LICENSE:libharfbuzz0b = "MIT"
LICENSE:libharfbuzz-icu0 = "MIT"
LICENSE:libharfbuzz-gobject0 = "MIT"
LICENSE:gir1.2-harfbuzz-0.0 = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "gir1.2-harfbuzz-0.0 libharfbuzz-gobject0 libharfbuzz-icu0 libharfbuzz0b libharfbuzz-dev"

# other configs to feed compilation
PKG:${UPN} = "libharfbuzz0b"

DEPENDS += "icu graphite2 glib-2.0"
