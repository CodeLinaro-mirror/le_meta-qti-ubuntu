
DIAGROUTER:qrb5165-rb5 = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
DIAGROUTER:qrb5165-rb5-pine = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
DIAGROUTER:qcs6490-odk = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"

FSSCRUBD:qrb5165-rb5 = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD:qrb5165-rb5-pine = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD:qcs6490-odk = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD:qrb5165-rb5 = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD:qrb5165-rb5-pine = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
RDEPENDS:${PN}:remove = "mtd-utils-ubifs"
