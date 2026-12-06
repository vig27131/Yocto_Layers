#include <linux/module.h>    /* Required for all kernel modules */
#include <linux/kernel.h>    /* Required for KERN_INFO log level */
#include <linux/init.h>      /* Required for __init and __exit macros */

/* Module metadata — visible via modinfo command */
MODULE_LICENSE("GPL");
MODULE_AUTHOR("Vigneshwar");
MODULE_DESCRIPTION("A simple hello world kernel module for learning");
MODULE_VERSION("1.0");

/*
 * hello_mod_init - called when module is loaded with insmod
 * Must return 0 on success, negative error code on failure
 * __init macro tells kernel this can be freed after init
 */
static int __init hello_mod_init(void) // Equivalent of main() in User space application
{
    printk(KERN_INFO "Hello Module: loaded successfully!\n");
    printk(KERN_INFO "Hello Module: I am running inside the kernel!\n");
    printk(KERN_INFO "Hello Module: Read me with: dmesg | tail -5\n");
    return 0;  /* 0 = success */
}

/*
 * hello_mod_exit - called when module is removed with rmmod
 * __exit macro marks this as exit-only code
 */
static void __exit hello_mod_exit(void) // Equivalent of return from main() in User space application
{
    printk(KERN_INFO "Hello Module: unloading now. Goodbye!\n");
}

/* Register init and exit functions with the kernel */
module_init(hello_mod_init);
module_exit(hello_mod_exit);
