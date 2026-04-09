cmd_/home/admin/lkmpg/driver/modules.order := {   echo /home/admin/lkmpg/driver/chardev.ko;   echo /home/admin/lkmpg/driver/ioctl.ko; :; } | awk '!x[$$0]++' - > /home/admin/lkmpg/driver/modules.order
