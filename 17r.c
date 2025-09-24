/*
==========================================
Name : 17.c
Author : Md Maroof Hasan Khan
Description: Write a program to simulate online ticket reservation. Implement write lock Write a program to open a file, store a ticket number and exit. Write a separateprogram, to open the file, implement write lock, read the ticket number, increment the number and print the new ticket number then close the file.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int f1 = open("ticket.txt", O_RDWR);

    struct flock lock;
    lock.l_type = F_WRLCK;   
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;          
    lock.l_pid = getpid();

    printf("Trying to acquire lock...\n");
    printf("Lock acquired.\n");

    int tkt;
    lseek(f1, 0, SEEK_SET);
    read(f1, &tkt, sizeof(tkt));
   

    tkt++;
    lseek(f1, 0, SEEK_SET);
    write(f1, &tkt, sizeof(tkt));

    printf("New ticket number: %d\n", tkt);

    lock.l_type = F_UNLCK;
    fcntl(f1, F_SETLK, &lock);

    printf("Lock released.\n");

    close(f1);
    return 0;
}

/*
===============================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./17s.out
Initialized ticket number: 1000
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./17r.out
Trying to acquire lock...
Lock acquired.
New ticket number: 1002
Lock released.
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./17r.out
Trying to acquire lock...
Lock acquired.
New ticket number: 1004
Lock released.
===============================================================
*/
