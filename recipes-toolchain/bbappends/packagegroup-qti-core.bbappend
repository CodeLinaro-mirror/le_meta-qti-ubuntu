RDEPENDS_${PN}_remove = "mtd-utils-ubifs"
#IFB platform build support
DIAGROUTER_qrb5165-ifb = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
DIAGROUTER_qrb5165-rb5 = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
DIAGROUTER_qrb5165-rb5-pine = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
DIAGROUTER_qcs6490-odk = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"

#IFB platform build support
FSSCRUBD_qrb5165-ifb = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD_qrb5165-rb5 = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD_qrb5165-rb5-pine = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
FSSCRUBD_qcs6490-odk = "${@oe.utils.version_less_or_equal('PREFERRED_VERSION_linux-msm', '4.19', 'False', 'True', d)}"
