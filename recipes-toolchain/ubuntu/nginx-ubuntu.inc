UBUNTU_PACKAGE_LIST = "nginx "

LICENSE_nginx = "BSD-2-Clause & BSD-3-Clause & Expat & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nginx/nginx_1.18.0-6ubuntu14_arm64.deb;name=nginx'
SRC_URI[nginx.md5sum] = "77ea7cef9e9d1be19616875136fefa15"

PKG:${UPN} = "nginx"
