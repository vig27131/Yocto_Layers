# Add our files directory to the search path
FILESEXTRAPATHS:prepend := "${THISDIR}/files:"

# Add our config fragment to the kernel source
SRC_URI += "file://my-kernel-config.cfg"
