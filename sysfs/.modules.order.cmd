cmd_/home/admin/lkmpg/sysfs/modules.order := {   echo /home/admin/lkmpg/sysfs/hello-sysfs.ko; :; } | awk '!x[$$0]++' - > /home/admin/lkmpg/sysfs/modules.order
