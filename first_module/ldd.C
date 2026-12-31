#include<linux/init.h>
#include<linux/module.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Rudra");
MODULE_DESCRIPTION("first dynamicaly loadable kernel module");

static int pyjama_module_init(void){
    printk("Hello World! (from rudra)\n");
    return 0;
}

static void pyjama_module_exit(void){
    printk("Good bye (from rudra)\n");
}

module_init(pyjama_module_init);
module_exit(pyjama_module_exit);