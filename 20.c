/*
==========================================
Name : 20.c
Author : Md Maroof Hasan Khan
Description:. Find out the priority of your running program. Modify the priority with nice command.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>

int main() {
    int pt;

    pt = getpriority(PRIO_PROCESS, 0);  

    printf("PID: %d\n", getpid());
    printf("Current priority (niceness): %d\n", pt);

    nice(5); 

    pt = getpriority(PRIO_PROCESS, 0);
    printf("PID: %d\n", getpid());
    printf("New priority (niceness): %d\n", pt);

    return 0;
}

/*
=============================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./20.out
PID: 32325
Current priority (niceness): 0
PID: 32325
New priority (niceness): 5
==============================================================
*/
