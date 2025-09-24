/*
==========================================
Name : 22.c
Author : Md Maroof Hasan Khan
Description:Write a program, open a file, call fork, and then write to the file by both the child as well as the parent processes. Check output of the file.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    int f1 = open("22file.txt", O_CREAT | O_WRONLY | O_TRUNC, 0744);
  

    pid_t pid = fork();


    if (pid == 0)
    {  
        const char *msg = "message from CHILD\n";
        write(f1, msg, 18);
    }
    else
    {  
        const char *msg = "message from PARENT\n";
        write(f1, msg, 20);
        wait(NULL);  
    }

    close(f1);
    return 0;
}
/*
=================================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ cat 22file.txt
message from PARENT
message from CHILD
==================================================================
*/

