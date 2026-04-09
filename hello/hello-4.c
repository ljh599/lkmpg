#include <linux/module.h>
#include <linux/printk.h>
#include <linux/init.h>

static int __init init_hello4(void)
{
	pr_info("hello world\n");
	return 0;
}

static void __exit exit_hello4(void)
{
	pr_info("hello world\n");
}

MODULE_LICENSE("GPL");
MODULE_AUTHOR("HARRY LIU");
MODULE_DESCRIPTION("A simple driver");

module_init(init_hello4);
module_exit(exit_hello4);
