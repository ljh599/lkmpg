cmd_/home/admin/lkmpg/test/modules.order := {   echo /home/admin/lkmpg/test/procfs.ko; :; } | awk '!x[$$0]++' - > /home/admin/lkmpg/test/modules.order
