/*
=============================================
Name : 16b.c
Author : Md Maroof Hasan Khan
Description: Write a program to perform mandatory locking
b. Implement read lock
DAte : 4 September 2025
=============================================
*/

#include<sys/types.h>
#include<fcntl.h>
#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>

int main(void){
        struct flock lock;
        int f1;
        f1=open("db",O_RDWR | O_CREAT, 0744);
        lock.l_type=F_RDLCK;
        lock.l_whence=SEEK_SET;
        lock.l_start=0;
        lock.l_len=0;
        lock.l_pid=getpid();
        printf("before entering critical section\n");
        fcntl(f1,F_SETLKW,&lock);
        printf("now inside critical section \n");
        printf("Enter to lock \n");
        getchar();
        printf("unlocked \n");
        lock.l_type=F_UNLCK;
        fcntl(f1,F_SETLKW,&lock);
        printf("finish\n");
}

/* o/p->
===================================================== 
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ chmod g+s,g-x db

mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./15b.out
before entering critical section
now inside critical section 
Enter to lock 

 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./15b.out
before entering critical section
now inside critical section
Enter to lock

unlocked
finish
=======================================================
*/
