#include <linux/kernel.h>
#include <linux/module.h>

void cleanup_module(void)
{
	pr_info("Goodbye kernel\n");
}

MODULE_LICENSE("GPL");
