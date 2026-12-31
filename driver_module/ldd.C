#include<linux/init.h>
#include<linux/module.h>

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Rudra");
MODULE_DESCRIPTION("first dynamicaly loadable kernel module");


static struct proc_dir_entry *custom_proc_node;

static ssize_t pyjama_read(struct file* file_pointer, char *user_space_buffer, size_t count, loff_t* offset){
    char msg[] = "Ack!\n";
    size_t msg_len = sizeof(msg);
    int result;
    printk("pyjama_read\n");

    if(offset >= msg_len){
        return 0; // End of file
    }

    result = copy_to_user(user_space_buffer, msg, msg_len);
    *offset += msg_len;
    return msg_len;
}

struct proc_ops driver_proc_ops = {
    .proc_read = pyjama_read,
};

static int pyjama_module_init(void){
    printk(:"pyjama_module_init\n");
    custom_proc_node = proc_create("pyjama_driver", 0, NULL, &driver_proc_ops);
    
    if(custom_proc_node == NULL){
        printk("pyjama_module_init: error\n");
        return -1;
    }
    printk("pyjama_module_init: exit\n");
    return 0;
}

static void pyjama_module_exit(void){
    printk("pyjama_module_exit: entry\n");

    proc_remove(custom_proc_node);
    
    printk("pyjama_module_exit: exit\n");
}

module_init(pyjama_module_init);
module_exit(pyjama_module_exit);