#Copyright (c) 2024 Qualcomm Innovation Center, Inc. All rights reserved.
#SPDX-License-Identifier: BSD-3-Clause-Clear
#
# apt-get tool suits base on the ubuntu base rootfs

# Define the shared directory for apt configuration
APT_WORKDIR="${UBUNTU_BASE_DIR}/apt-workdir"
APT_ROOTFS="${UBUNTU_BASE_DIR}/rootfs"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL_FILE="${APT_ROOTFS}/qc_ubuntu_dependencies"
LOCK_FILE_PATH = "${APT_WORKDIR}/shared_file.lock"
APT_UPDATE_LOCKFILE = "${APT_WORKDIR}/apt-update.lock"
APT_UPDATE_EXECUTE_FLAG = "${APT_WORKDIR}/apt-update-execute.flag"
LOCK_TIMEOUT = "8000"

# Ensure that the custom apt configuration is used in fetch tasks

do_fetch[dirs] += "${APT_WORKDIR} ${APT_ROOTFS}"
do_clean[cleandirs] += "${APT_WORKDIR}"

# Function to run once apt-get update
apt_get_update_once() {
    if [ ! -e "${APT_UPDATE_EXECUTE_FLAG}" ];then
        touch ${APT_UPDATE_EXECUTE_FLAG}
        touch ${LOCK_FILE_PATH}
        touch ${QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL_FILE}
        cat <<EOF > ${APT_ROOTFS}/etc/apt/apt.conf.d/99custom
APT::Get::AllowUnauthenticated "true";
APT::Get::Lock-Timeout "${LOCK_TIMEOUT}";
EOF
        bbwarn "Ubuntu apt-get update"
        if [ -n "${PREFERRED_UBUNTU_SOURCELIST}" ]; then
            bbnote "use PREFERRED_UBUNTU_SOURCELIST for apt_get_update_once"
            fakechroot fakeroot chroot ${APT_ROOTFS} /bin/bash -c "sed -i '3,$ d' /etc/apt/sources.list"
            fakechroot fakeroot chroot ${APT_ROOTFS} /bin/bash -c "sed -i '2a${PREFERRED_UBUNTU_SOURCELIST}' /etc/apt/sources.list"
        fi
        fakechroot fakeroot chroot ${APT_ROOTFS} /bin/bash -c "apt-get update"
    else 
        bbnote "Ubuntu apt-get update skip"
    fi
}

# Function to download and extract a package to dest_directory
download_and_extract() {
    local packages=$1
    local dest_dir=$2
    if [ ! -z "${packages}" ]; then
        for package in ${packages}; do
            fakechroot fakeroot chroot ${APT_ROOTFS} /bin/bash -c "cd /var/cache/apt/archives && apt-get download  ${package}"
            bbnote "Ubuntu apt-get download ${package}"
            for p in ${APT_ROOTFS}/var/cache/apt/archives/"${package}"_*.deb; do
                bbnote "Ubuntu extract ${package}"
                dpkg -x "${p}" "${dest_dir}"
            done
        done
    else
        bbwarn "apt-get download noting!"
    fi
}

# Function to install packages into the rootfs
register_install_packages() {
    local packages=$1
    bbnote "Register QC dependencies to apt-get install ${packages}"
    if [ ! -z "${packages}" ]; then
        for package in ${packages}; do
            flock ${LOCK_FILE_PATH} sh -c "grep -q -w ${package} ${QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL_FILE} || echo ${package} >> ${QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL_FILE}"
        done
    fi
}

# Function to install packages into the rootfs
install_packages() {
    local packages=$1
    bbnote "Ubuntu apt-get install ${packages}"
    if [ ! -z "${packages}" ]; then
        fakechroot fakeroot chroot ${APT_ROOTFS} /bin/bash -c 'apt-get install -y ${packages}'
    fi
}

# Function to install packages into the rootfs
install_qc_dependencies_packages() {
    local rootfs=$1
    local qc_install_packages="$(cat ${QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL_FILE} | tr '\n' ' ')"
    bbwarn "*** Install QC Ubuntu dependencies: $qc_install_packages ***"
    if [ -n "$qc_install_packages" ]; then
        if [ -n "${PREFERRED_UBUNTU_SOURCELIST}" ]; then
            fakechroot fakeroot chroot ${rootfs} /bin/bash -c "sed -i '3,$ d' /etc/apt/sources.list"
            fakechroot fakeroot chroot ${rootfs} /bin/bash -c "sed -i '2a${PREFERRED_UBUNTU_SOURCELIST}' /etc/apt/sources.list"
        fi
        fakechroot fakeroot chroot ${rootfs} /bin/bash -c "apt-get update"
        bbnote "apt-get update done"
        fakechroot fakeroot chroot ${rootfs} /bin/bash -c "apt-get install -y ${qc_install_packages}"
        # bbnote "apt-get clean after install"
        # fakechroot fakeroot chroot ${rootfs} /bin/bash -c "apt-get clean"
    else
        bbwarn "QC ubuntu dependencies packages has Noting to apt-get install"
    fi
}

EXPORT_FUNCTIONS install_qc_dependencies_packages download_and_extract install_packages register_install_packages
