# config update-alternatives for perf
require update-alternatives/perf.inc

PACKAGECONFIG = "tui libunwind"
RDEPENDS:${PN}:remove = "perl"
