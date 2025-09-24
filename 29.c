/*
=============================================
Name : 29.c
Author : Md Maroof Hasan Khan
Description:Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,SCHED_RR).
DAte :7 September 2025
=============================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>
#include <string.h>

static void print_policy(int p) {
    if (p == SCHED_OTHER) puts("SCHED_OTHER");
    else if (p == SCHED_FIFO) puts("SCHED_FIFO");
    else if (p == SCHED_RR)   puts("SCHED_RR");
    else printf("UNKNOWN(%d)\n", p);
}

int main(void) {
    pid_t pid = getpid();
    int p = sched_getscheduler(pid);

    printf("Current policy: ");
    print_policy(p);

    struct sched_param param;
    param.sched_priority = 10;

    sched_setscheduler(pid, SCHED_FIFO, &param);
    printf("Changed to SCHED_FIFO\n");
   
    p = sched_getscheduler(pid);
    printf("Now policy: ");
    print_policy(p);

    param.sched_priority = 10;
    sched_setscheduler(pid, SCHED_RR, &param);
    printf("Changed to SCHED_RR\n");
    
    p = sched_getscheduler(pid);
    printf("Final policy: ");
    print_policy(p);

    return 0;
}



/*
========================================================== 
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./29.out
Current policy: SCHED_OTHER
Changed to SCHED_FIFO
Now policy: SCHED_OTHER
Changed to SCHED_RR
Final policy: SCHED_OTHER
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ sudo ./29.out
[sudo] password for mdmaroof: 
Sorry, try again.
[sudo] password for mdmaroof: 
Current policy: SCHED_OTHER
Changed to SCHED_FIFO
Now policy: SCHED_FIFO
Changed to SCHED_RR
Final policy: SCHED_RR

============================================================
*/
