# use update-alternatives mechanism
inherit update-alternatives-ubuntu_v2

# set update-alternatives priority for "libweston-10" package
ALTERNATIVE_PRIORITY:libweston-10 = "100"

# set update-alternatives register name for "libweston-10" package
ALTERNATIVE:libweston-10 = " gl-renderer.so "

# set update-alternatives symbolic link path or real target path for "libweston-10" package
QTI_SEPECIFIC_LINK[gl-renderer.so] = "/usr/lib/libweston-10/gl-renderer.so"
ALTERNATIVE_LINK_NAME[gl-renderer.so] = "/usr/lib/aarch64-linux-gnu/libweston-9/gl-renderer.so"

# set update-alternatives priority for "weston" package
ALTERNATIVE_PRIORITY:weston = "100"

# set update-alternatives register name for "weston" package
ALTERNATIVE:weston = "weston-simple-im weston-keyboard weston-ivi-shell-user-interface weston-desktop-shell terminal.png panel.png home.png fullscreen.png border.png background.png weston-image libexec_weston.so.0 weston-terminal icon_ivi_simple-shm.png libexec_weston.so.0.0.0 desktop-shell.so weston-screenshooter weston-simple-touch weston-simple-egl icon_ivi_flower.png weston-confine hmi-controller.so screen-share.so weston-transformed icon_flower.png weston-editor weston-calibrator sidebyside.png pattern.png weston ivi-shell.so wayland.png weston-debug weston-content_protection weston-multi-resource icon_editor.png weston-dnd sign_maximize.png weston-debug.xml tiling.png weston-presentation-shm weston-simple-shm icon_ivi_clickdot.png wayland.svg icon_ivi_simple-egl.png weston-fullscreen weston-clickdot weston-cliptest weston-info icon_ivi_smoke.png weston-stacking sign_close.png weston-eventdemo weston.desktop sign_minimize.png random.png icon_terminal.png weston-flower icon_window.png weston-smoke weston-simple-dmabuf-v4l weston-simple-damage weston-resizor weston-scaler weston-touch-calibrator weston-direct-display.xml wcap-decode weston-simple-dmabuf-egl weston-subsurfaces fullscreen-shell.so kiosk-shell.so"

# set update-alternatives symbolic link path or real target path for "weston" package
QTI_SEPECIFIC_LINK[background.png] = "/usr/share/weston/background.png"
ALTERNATIVE_LINK_NAME[background.png] = "/usr/share/weston/background.png"

QTI_SEPECIFIC_LINK[border.png] = "/usr/share/weston/border.png"
ALTERNATIVE_LINK_NAME[border.png] = "/usr/share/weston/border.png"

QTI_SEPECIFIC_LINK[fullscreen.png] = "/usr/share/weston/fullscreen.png"
ALTERNATIVE_LINK_NAME[fullscreen.png] = "/usr/share/weston/fullscreen.png"

QTI_SEPECIFIC_LINK[home.png] = "/usr/share/weston/home.png"
ALTERNATIVE_LINK_NAME[home.png] = "/usr/share/weston/home.png"

QTI_SEPECIFIC_LINK[panel.png] = "/usr/share/weston/panel.png"
ALTERNATIVE_LINK_NAME[panel.png] = "/usr/share/weston/panel.png"

QTI_SEPECIFIC_LINK[terminal.png] = "/usr/share/weston/terminal.png"
ALTERNATIVE_LINK_NAME[terminal.png] = "/usr/share/weston/terminal.png"

QTI_SEPECIFIC_LINK[weston-desktop-shell] = "/usr/libexec/weston-desktop-shell"
ALTERNATIVE_LINK_NAME[weston-desktop-shell] = "/usr/lib/aarch64-linux-gnu/weston-desktop-shell"

QTI_SEPECIFIC_LINK[weston-ivi-shell-user-interface] = "/usr/libexec/weston-ivi-shell-user-interface"
ALTERNATIVE_LINK_NAME[weston-ivi-shell-user-interface] = "/usr/lib/aarch64-linux-gnu/weston-ivi-shell-user-interface"

QTI_SEPECIFIC_LINK[weston-keyboard] = "/usr/libexec/weston-keyboard"
ALTERNATIVE_LINK_NAME[weston-keyboard] = "/usr/lib/aarch64-linux-gnu/weston-keyboard"

QTI_SEPECIFIC_LINK[weston-simple-im] = "/usr/libexec/weston-simple-im"
ALTERNATIVE_LINK_NAME[weston-simple-im] = "/usr/lib/aarch64-linux-gnu/weston-simple-im"

QTI_SEPECIFIC_LINK[weston.desktop] = "/usr/share/wayland-sessions/weston.desktop"
ALTERNATIVE_LINK_NAME[weston.desktop] = "/usr/share/wayland-sessions/weston.desktop"

QTI_SEPECIFIC_LINK[wayland.svg] = "/usr/share/weston/wayland.svg"
ALTERNATIVE_LINK_NAME[wayland.svg] = "/usr/share/weston/wayland.svg"

QTI_SEPECIFIC_LINK[ivi-shell.so] = "/usr/lib/weston/ivi-shell.so"
ALTERNATIVE_LINK_NAME[ivi-shell.so] = "/usr/lib/aarch64-linux-gnu/weston/ivi-shell.so"

QTI_SEPECIFIC_LINK[tiling.png] = "/usr/share/weston/tiling.png"
ALTERNATIVE_LINK_NAME[tiling.png] = "/usr/share/weston/tiling.png"

QTI_SEPECIFIC_LINK[sidebyside.png] = "/usr/share/weston/sidebyside.png"
ALTERNATIVE_LINK_NAME[sidebyside.png] = "/usr/share/weston/sidebyside.png"

QTI_SEPECIFIC_LINK[weston-stacking] = "/usr/bin/weston-stacking"
ALTERNATIVE_LINK_NAME[weston-stacking] = "/usr/bin/weston-stacking"

QTI_SEPECIFIC_LINK[weston-fullscreen] = "/usr/bin/weston-fullscreen"
ALTERNATIVE_LINK_NAME[weston-fullscreen] = "/usr/bin/weston-fullscreen"

QTI_SEPECIFIC_LINK[icon_window.png] = "/usr/share/weston/icon_window.png"
ALTERNATIVE_LINK_NAME[icon_window.png] = "/usr/share/weston/icon_window.png"

QTI_SEPECIFIC_LINK[weston-content_protection] = "/usr/bin/weston-content_protection"
ALTERNATIVE_LINK_NAME[weston-content_protection] = "/usr/bin/weston-content_protection"

QTI_SEPECIFIC_LINK[pattern.png] = "/usr/share/weston/pattern.png"
ALTERNATIVE_LINK_NAME[pattern.png] = "/usr/share/weston/pattern.png"

QTI_SEPECIFIC_LINK[wayland.png] = "/usr/share/weston/wayland.png"
ALTERNATIVE_LINK_NAME[wayland.png] = "/usr/share/weston/wayland.png"

QTI_SEPECIFIC_LINK[weston-simple-dmabuf-v4l] = "/usr/bin/weston-simple-dmabuf-v4l"
ALTERNATIVE_LINK_NAME[weston-simple-dmabuf-v4l] = "/usr/bin/weston-simple-dmabuf-v4l"

QTI_SEPECIFIC_LINK[icon_ivi_simple-shm.png] = "/usr/share/weston/icon_ivi_simple-shm.png"
ALTERNATIVE_LINK_NAME[icon_ivi_simple-shm.png] = "/usr/share/weston/icon_ivi_simple-shm.png"

QTI_SEPECIFIC_LINK[weston-editor] = "/usr/bin/weston-editor"
ALTERNATIVE_LINK_NAME[weston-editor] = "/usr/bin/weston-editor"

ALTERNATIVE_LINK_NAME[libexec_weston.so.0] = "/usr/lib/aarch64-linux-gnu/weston/libexec_weston.so.0"

QTI_SEPECIFIC_LINK[weston-simple-egl] = "/usr/bin/weston-simple-egl"
ALTERNATIVE_LINK_NAME[weston-simple-egl] = "/usr/bin/weston-simple-egl"

QTI_SEPECIFIC_LINK[weston-simple-dmabuf-egl] = "/usr/bin/weston-simple-dmabuf-egl"
ALTERNATIVE_LINK_NAME[weston-simple-dmabuf-egl] = "/usr/bin/weston-simple-dmabuf-egl"

QTI_SEPECIFIC_LINK[sign_minimize.png] = "/usr/share/weston/sign_minimize.png"
ALTERNATIVE_LINK_NAME[sign_minimize.png] = "/usr/share/weston/sign_minimize.png"

QTI_SEPECIFIC_LINK[weston-simple-shm] = "/usr/bin/weston-simple-shm"
ALTERNATIVE_LINK_NAME[weston-simple-shm] = "/usr/bin/weston-simple-shm"

QTI_SEPECIFIC_LINK[random.png] = "/usr/share/weston/random.png"
ALTERNATIVE_LINK_NAME[random.png] = "/usr/share/weston/random.png"

QTI_SEPECIFIC_LINK[weston-transformed] = "/usr/bin/weston-transformed"
ALTERNATIVE_LINK_NAME[weston-transformed] = "/usr/bin/weston-transformed"

QTI_SEPECIFIC_LINK[icon_ivi_flower.png] = "/usr/share/weston/icon_ivi_flower.png"
ALTERNATIVE_LINK_NAME[icon_ivi_flower.png] = "/usr/share/weston/icon_ivi_flower.png"

QTI_SEPECIFIC_LINK[weston-multi-resource] = "/usr/bin/weston-multi-resource"
ALTERNATIVE_LINK_NAME[weston-multi-resource] = "/usr/bin/weston-multi-resource"

QTI_SEPECIFIC_LINK[weston-presentation-shm] = "/usr/bin/weston-presentation-shm"
ALTERNATIVE_LINK_NAME[weston-presentation-shm] = "/usr/bin/weston-presentation-shm"

QTI_SEPECIFIC_LINK[weston-image] = "/usr/bin/weston-image"
ALTERNATIVE_LINK_NAME[weston-image] = "/usr/bin/weston-image"

QTI_SEPECIFIC_LINK[sign_close.png] = "/usr/share/weston/sign_close.png"
ALTERNATIVE_LINK_NAME[sign_close.png] = "/usr/share/weston/sign_close.png"

QTI_SEPECIFIC_LINK[sign_maximize.png] = "/usr/share/weston/sign_maximize.png"
ALTERNATIVE_LINK_NAME[sign_maximize.png] = "/usr/share/weston/sign_maximize.png"

QTI_SEPECIFIC_LINK[weston-calibrator] = "/usr/bin/weston-calibrator"
ALTERNATIVE_LINK_NAME[weston-calibrator] = "/usr/bin/weston-calibrator"

QTI_SEPECIFIC_LINK[weston-smoke] = "/usr/bin/weston-smoke"
ALTERNATIVE_LINK_NAME[weston-smoke] = "/usr/bin/weston-smoke"

QTI_SEPECIFIC_LINK[fullscreen-shell.so] = "/usr/lib/weston/fullscreen-shell.so"
ALTERNATIVE_LINK_NAME[fullscreen-shell.so] = "/usr/lib/aarch64-linux-gnu/weston/fullscreen-shell.so"

QTI_SEPECIFIC_LINK[icon_terminal.png] = "/usr/share/weston/icon_terminal.png"
ALTERNATIVE_LINK_NAME[icon_terminal.png] = "/usr/share/weston/icon_terminal.png"

QTI_SEPECIFIC_LINK[weston-eventdemo] = "/usr/bin/weston-eventdemo"
ALTERNATIVE_LINK_NAME[weston-eventdemo] = "/usr/bin/weston-eventdemo"

QTI_SEPECIFIC_LINK[weston-info] = "/usr/bin/weston-info"
ALTERNATIVE_LINK_NAME[weston-info] = "/usr/bin/weston-info"

QTI_SEPECIFIC_LINK[icon_editor.png] = "/usr/share/weston/icon_editor.png"
ALTERNATIVE_LINK_NAME[icon_editor.png] = "/usr/share/weston/icon_editor.png"

QTI_SEPECIFIC_LINK[weston-cliptest] = "/usr/bin/weston-cliptest"
ALTERNATIVE_LINK_NAME[weston-cliptest] = "/usr/bin/weston-cliptest"

QTI_SEPECIFIC_LINK[weston-terminal] = "/usr/bin/weston-terminal"
ALTERNATIVE_LINK_NAME[weston-terminal] = "/usr/bin/weston-terminal"

QTI_SEPECIFIC_LINK[weston-resizor] = "/usr/bin/weston-resizor"
ALTERNATIVE_LINK_NAME[weston-resizor] = "/usr/bin/weston-resizor"

QTI_SEPECIFIC_LINK[weston-simple-damage] = "/usr/bin/weston-simple-damage"
ALTERNATIVE_LINK_NAME[weston-simple-damage] = "/usr/bin/weston-simple-damage"

QTI_SEPECIFIC_LINK[weston-scaler] = "/usr/bin/weston-scaler"
ALTERNATIVE_LINK_NAME[weston-scaler] = "/usr/bin/weston-scaler"

QTI_SEPECIFIC_LINK[desktop-shell.so] = "/usr/lib/weston/desktop-shell.so"
ALTERNATIVE_LINK_NAME[desktop-shell.so] = "/usr/lib/aarch64-linux-gnu/weston/desktop-shell.so"

QTI_SEPECIFIC_LINK[weston-touch-calibrator] = "/usr/bin/weston-touch-calibrator"
ALTERNATIVE_LINK_NAME[weston-touch-calibrator] = "/usr/bin/weston-touch-calibrator"

QTI_SEPECIFIC_LINK[weston-debug.xml] = "/usr/share/libweston-10/protocols/weston-debug.xml"
ALTERNATIVE_LINK_NAME[weston-debug.xml] = "/usr/share/libweston-10/protocols/weston-debug.xml"

QTI_SEPECIFIC_LINK[screen-share.so] = "/usr/lib/weston/screen-share.so"
ALTERNATIVE_LINK_NAME[screen-share.so] = "/usr/lib/aarch64-linux-gnu/weston/screen-share.so"

QTI_SEPECIFIC_LINK[weston-subsurfaces] = "/usr/bin/weston-subsurfaces"
ALTERNATIVE_LINK_NAME[weston-subsurfaces] = "/usr/bin/weston-subsurfaces"

QTI_SEPECIFIC_LINK[weston-simple-touch] = "/usr/bin/weston-simple-touch"
ALTERNATIVE_LINK_NAME[weston-simple-touch] = "/usr/bin/weston-simple-touch"

QTI_SEPECIFIC_LINK[weston-direct-display.xml] = "/usr/share/libweston-10/protocols/weston-direct-display.xml"
ALTERNATIVE_LINK_NAME[weston-direct-display.xml] = "/usr/share/libweston-10/protocols/weston-direct-display.xml"

QTI_SEPECIFIC_LINK[icon_flower.png] = "/usr/share/weston/icon_flower.png"
ALTERNATIVE_LINK_NAME[icon_flower.png] = "/usr/share/weston/icon_flower.png"

QTI_SEPECIFIC_LINK[weston] = "/usr/bin/weston"
ALTERNATIVE_LINK_NAME[weston] = "/usr/bin/weston"

QTI_SEPECIFIC_LINK[icon_ivi_simple-egl.png] = "/usr/share/weston/icon_ivi_simple-egl.png"
ALTERNATIVE_LINK_NAME[icon_ivi_simple-egl.png] = "/usr/share/weston/icon_ivi_simple-egl.png"

QTI_SEPECIFIC_LINK[weston-dnd] = "/usr/bin/weston-dnd"
ALTERNATIVE_LINK_NAME[weston-dnd] = "/usr/bin/weston-dnd"

QTI_SEPECIFIC_LINK[libexec_weston.so.0.0.0] = "/usr/lib/weston/libexec_weston.so.0.0.0"
ALTERNATIVE_LINK_NAME[libexec_weston.so.0.0.0] = "/usr/lib/aarch64-linux-gnu/weston/libexec_weston.so.0.0.0"

QTI_SEPECIFIC_LINK[icon_ivi_smoke.png] = "/usr/share/weston/icon_ivi_smoke.png"
ALTERNATIVE_LINK_NAME[icon_ivi_smoke.png] = "/usr/share/weston/icon_ivi_smoke.png"

QTI_SEPECIFIC_LINK[icon_ivi_clickdot.png] = "/usr/share/weston/icon_ivi_clickdot.png"
ALTERNATIVE_LINK_NAME[icon_ivi_clickdot.png] = "/usr/share/weston/icon_ivi_clickdot.png"

QTI_SEPECIFIC_LINK[weston-flower] = "/usr/bin/weston-flower"
ALTERNATIVE_LINK_NAME[weston-flower] = "/usr/bin/weston-flower"

QTI_SEPECIFIC_LINK[weston-debug] = "/usr/bin/weston-debug"
ALTERNATIVE_LINK_NAME[weston-debug] = "/usr/bin/weston-debug"

QTI_SEPECIFIC_LINK[weston-clickdot] = "/usr/bin/weston-clickdot"
ALTERNATIVE_LINK_NAME[weston-clickdot] = "/usr/bin/weston-clickdot"

QTI_SEPECIFIC_LINK[weston-confine] = "/usr/bin/weston-confine"
ALTERNATIVE_LINK_NAME[weston-confine] = "/usr/bin/weston-confine"

QTI_SEPECIFIC_LINK[weston-screenshooter] = "/usr/bin/weston-screenshooter"
ALTERNATIVE_LINK_NAME[weston-screenshooter] = "/usr/bin/weston-screenshooter"

QTI_SEPECIFIC_LINK[wcap-decode] = "/usr/bin/wcap-decode"
ALTERNATIVE_LINK_NAME[wcap-decode] = "/usr/bin/wcap-decode"

QTI_SEPECIFIC_LINK[hmi-controller.so] = "/usr/lib/weston/hmi-controller.so"
ALTERNATIVE_LINK_NAME[hmi-controller.so] = "/usr/lib/aarch64-linux-gnu/weston/hmi-controller.so"

QTI_SEPECIFIC_LINK[kiosk-shell.so] = "/usr/lib/weston/kiosk-shell.so"
ALTERNATIVE_LINK_NAME[kiosk-shell.so] = "/usr/lib/aarch64-linux-gnu/weston/kiosk-shell.so"

