cmd_/home/admin/lkmpg/test/Module.symvers := sed 's/\.ko$$/\.o/' /home/admin/lkmpg/test/modules.order | scripts/mod/modpost -m -a  -o /home/admin/lkmpg/test/Module.symvers -e -i Module.symvers   -T -
