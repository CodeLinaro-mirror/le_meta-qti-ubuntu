
UBUNTU_PACKAGE_LIST = "gir1.2-harfbuzz-0.0 libharfbuzz-gobject0 libharfbuzz-icu0 libharfbuzz0b libharfbuzz-dev"
LICENSE_gir1.2-harfbuzz-0.0 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/h/harfbuzz/gir1.2-harfbuzz-0.0_2.7.4-1ubuntu3_arm64.deb;name=gir1.2-harfbuzz-0.0'
SRC_URI[gir1.2-harfbuzz-0.0.md5sum] = "4fe59766eb7e83c2fe1fbe6634935579"

LICENSE_libharfbuzz-gobject0 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/h/harfbuzz/libharfbuzz-gobject0_2.7.4-1ubuntu3_arm64.deb;name=libharfbuzz-gobject0'
SRC_URI[libharfbuzz-gobject0.md5sum] = "fb6a3796ee332d06d02c324a6beb8a8b"

LICENSE_libharfbuzz-icu0 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/h/harfbuzz/libharfbuzz-icu0_2.7.4-1ubuntu3_arm64.deb;name=libharfbuzz-icu0'
SRC_URI[libharfbuzz-icu0.md5sum] = "85da8ff6eea765499402d84912e340b1"

LICENSE_libharfbuzz0b = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/h/harfbuzz/libharfbuzz0b_2.7.4-1ubuntu3_arm64.deb;name=libharfbuzz0b'
SRC_URI[libharfbuzz0b.md5sum] = "8095eae79b2f2cb5da3b865564315c68"

LICENSE_libharfbuzz-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/h/harfbuzz/libharfbuzz-dev_2.7.4-1ubuntu3_arm64.deb;name=libharfbuzz-dev'
SRC_URI[libharfbuzz-dev.md5sum] = "f435dfa1ecb3f927ebf4c0e799447260"

PKG:${UPN} = "gir1.2-harfbuzz-0.0"
