/*
==========================================
Name : 19.c
Author : Md Maroof Hasan Khan
Description: Write a program to find out time taken to execute getpid system call. Use time stamp counter.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdint.h>


static __inline__ uint64_t rdtsc(void) {
    unsigned int lo, hi;
    __asm__ __volatile__ ("rdtsc" : "=a" (lo), "=d" (hi));
    return ((uint64_t)hi << 32) | lo;
}

int main() {
    uint64_t s, e;
    pid_t pid;

    s = rdtsc();        
    pid = getpid();        
    e = rdtsc();          

    printf("pid: %d\n", pid);
    printf("getpid() takes: %lu CPU cycles\n", e - s);

    return 0;
}

/*
==========================================================
 * o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./19.out
pid: 32270
getpid() takes: 34592 CPU cycles
===========================================================
*/
