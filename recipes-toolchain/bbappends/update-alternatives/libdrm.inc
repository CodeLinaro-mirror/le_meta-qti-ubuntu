# use update-alternatives mechanism
inherit update-alternatives-ubuntu_v2

# package libdrm-freedreno
ALTERNATIVE_PRIORITY_libdrm-freedreno = "100"
ALTERNATIVE:libdrm-freedreno = " libdrm_freedreno.so.1.0.0 libdrm_freedreno.so.1"


QTI_SEPECIFIC_LINK[libdrm_freedreno.so.1.0.0] = "/usr/lib/libdrm_freedreno.so.1.0.0"
ALTERNATIVE_LINK_NAME[libdrm_freedreno.so.1.0.0] = "/usr/lib/aarch64-linux-gnu/libdrm_freedreno.so.1.0.0"

QTI_SEPECIFIC_LINK[libdrm_freedreno.so.1] = "/usr/lib/libdrm_freedreno.so.1"
ALTERNATIVE_LINK_NAME[libdrm_freedreno.so.1] = "/usr/lib/aarch64-linux-gnu/libdrm_freedreno.so.1"

FILES:libdrm-freedreno += "  /usr/lib/aarch64-linux-gnu/libdrm_freedreno.so.1.0.0"

# package libdrm-nouveau
ALTERNATIVE_PRIORITY_libdrm-nouveau = "100"
ALTERNATIVE:libdrm-nouveau = " libdrm_nouveau.so.2.0.0 libdrm_nouveau.so.2"

QTI_SEPECIFIC_LINK[libdrm_nouveau.so.2.0.0] = "/usr/lib/libdrm_nouveau.so.2.0.0"
ALTERNATIVE_LINK_NAME[libdrm_nouveau.so.2.0.0] = "/usr/lib/aarch64-linux-gnu/libdrm_nouveau.so.2.0.0"

QTI_SEPECIFIC_LINK[libdrm_nouveau.so.2] = "/usr/lib/libdrm_nouveau.so.2"
ALTERNATIVE_LINK_NAME[libdrm_nouveau.so.2] = "/usr/lib/aarch64-linux-gnu/libdrm_nouveau.so.2"

FILES:libdrm-nouveau += " /usr/lib/aarch64-linux-gnu/libdrm_nouveau.so.2.0.0"

# package libdrm-radeon
ALTERNATIVE_PRIORITY_libdrm-radeon = "100"
ALTERNATIVE:libdrm-radeon = " libdrm_radeon.so.1.0.1 libdrm_radeon.so.1"

QTI_SEPECIFIC_LINK[libdrm_radeon.so.1.0.1] = "/usr/lib/libdrm_radeon.so.1.0.1"
ALTERNATIVE_LINK_NAME[libdrm_radeon.so.1.0.1] = "/usr/lib/aarch64-linux-gnu/libdrm_radeon.so.1.0.1"

QTI_SEPECIFIC_LINK[libdrm_radeon.so.1] = "/usr/lib/libdrm_radeon.so.1"
ALTERNATIVE_LINK_NAME[libdrm_radeon.so.1] = "/usr/lib/aarch64-linux-gnu/libdrm_radeon.so.1"


FILES:libdrm-radeon += "  /usr/lib/aarch64-linux-gnu/libdrm_radeon.so.1.0.1"


