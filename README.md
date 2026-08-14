## create virtual machine/instance of linux using hypervisor (multipass) 

1. download multipass
2. give its path in env variables
3. for preparing the image for launching the instance  run cmd "multipass shell"
4. primary instance is name of the machine
5. to connect vscode to this primary instance run "sudo vim /etc/ssh/sshd_config " edit this file to enable password base login 
6. run ":set nu" to see line numbers
7. edit kbdinteractiveauthentication to yes 
8. press esc key to go to cmd mode after changing
9. write :wq to write the cmd to updates the file
10. ask sys control to reload its daemon  run "sudo systemctl daemon-reload"
11. ask to restart the service run "sudo service ssh restart"
12. setup new password run "sudo passwd ubuntu" (mine usual computer pass same as that )
13. install remote development extension in vscode
14. do "hostname -I" to get ip address then add it in vscode remote -SSH:add new host


## run cmds 

```
- sudo insmod pyjama_driver.ko
- python user_space_app.py
```


```
it will print no of times py user space program called the driver
```