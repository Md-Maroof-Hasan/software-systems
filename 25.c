/*
==========================================
Name : 25.c
Author : Md Maroof Hasan Khan
Description:Write a program to create three child processes. The parent should wait for a particular child (use waitpid system call). 
DAte :6 September 2025
=============================================
*/

#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    pid_t c1, c2, c3;
    int wstatus;

  
    if ((c1 = fork()) == 0) {
        printf("Child1: PID=%d, Parent PID=%d\n", getpid(), getppid());
        exit(1);
    }

  
    if ((c2 = fork()) == 0) {
        printf("Child2: PID=%d, Parent PID=%d\n", getpid(), getppid());
        exit(2);
    }

 
    if ((c3 = fork()) == 0) {
        printf("Child3: PID=%d, Parent PID=%d\n", getpid(), getppid());
        exit(3);
    }

 
    printf("Parent: PID=%d, waiting for Child2 (PID=%d)\n", getpid(), c2);
    waitpid(c2, &wstatus, 0);
    printf("Parent: Child2 finished with exit code %d\n", WEXITSTATUS(wstatus));

    return 0;
}

/*
===========================================================
 o/p->
 mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./25.out
Child1: PID=32485, Parent PID=32484
Parent: PID=32484, waiting for Child2 (PID=32486)
Child2: PID=32486, Parent PID=32484
Child3: PID=32487, Parent PID=32484
Parent: Child2 finished with exit code 2
===========================================================

*/

