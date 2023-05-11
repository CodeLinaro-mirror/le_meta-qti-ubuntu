UBUNTU_PACKAGE_LIST = "shared-mime-info"

LICENSE_shared-mime-info = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/s/shared-mime-info/shared-mime-info_2.1-2_arm64.deb;name=shared-mime-info"
SRC_URI[shared-mime-info.md5sum] = "df3480aed5b5254a4582a0657df4115b"

# other configs to feed compilation
PKG:${UPN} = "shared-mime-info"
