UBUNTU_PACKAGE_LIST = "rubberband"
LICENSE_librubberband-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/rubberband/librubberband-dev_2.0.0-2_arm64.deb;name=librubberband-dev"
SRC_URI[librubberband-dev.md5sum] = "4503398fef13b6e2307c367df6dff089"

LICENSE_librubberband2 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/rubberband/librubberband2_2.0.0-2_arm64.deb;name=librubberband2"
SRC_URI[librubberband2.md5sum] = "eb8a51014388f48f4896a3076173cf24"

LICENSE_rubberband-cli = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/rubberband/rubberband-cli_2.0.0-2_arm64.deb;name=rubberband-cli"
SRC_URI[rubberband-cli.md5sum] = "c5ad41bacf488795286f09a0108a2d4f"

LICENSE_rubberband-ladspa = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/rubberband/rubberband-ladspa_2.0.0-2_arm64.deb;name=rubberband-ladspa"
SRC_URI[rubberband-ladspa.md5sum] = "aec78742a0de3d927d6d2f550a24fce4"

LICENSE_rubberband-vamp = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/r/rubberband/rubberband-vamp_2.0.0-2_arm64.deb;name=rubberband-vamp"
SRC_URI[rubberband-vamp.md5sum] = "41dc349b74c0b9711864327bcf7c8f89"


PKG:${UPN} = "rubberband-vamp"
