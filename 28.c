/*
=============================================
Name : 28.c
Author : Md Maroof Hasan Khan
Description: Write a program to get maximum and minimum real time priority.
DAte :7 September 2025
=============================================
*/

#include <stdio.h>
#include <sched.h>

int main() {
    int g_fifo, l_fifo;
    int g_rr, l_rr;

 
    g_fifo = sched_get_priority_max(SCHED_FIFO);
    l_fifo = sched_get_priority_min(SCHED_FIFO);

  
    g_rr = sched_get_priority_max(SCHED_RR);
    l_rr = sched_get_priority_min(SCHED_RR);

    printf("SCHED_FIFO: max=%d, min=%d\n", g_fifo, l_fifo);
    printf("SCHED_RR:   max=%d, min=%d\n", g_rr, l_rr);

    return 0;
}

/*
=================================================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./28.out
SCHED_FIFO: max=99, min=1
SCHED_RR:   max=99, min=1

==================================================================
*/
