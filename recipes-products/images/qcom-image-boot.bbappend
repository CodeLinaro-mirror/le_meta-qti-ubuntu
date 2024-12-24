#Use Ubuntu's
IMAGE_INSTALL:remove = "\
    openssh-scp \
    openssh-ssh \
    openssh-sshd \
    openssh-sftp \
    openssh-sftp-server \
    "
#Use Ubuntu's
IMAGE_FEATURES:remove = "ssh-server-openssh"
