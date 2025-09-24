/*
==========================================
Name : 18b.c
Author : Md Maroof Hasan Khan
Description: Write a program to perform Record locking.
b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

struct record {
    int id;
    char name[20];
};

int main() {
    int f1 = open("records.dat", O_RDONLY);

    int rec;
    printf("Enter record number for reading: ");
    scanf("%d", &rec);

    struct flock lock;
    lock.l_type = F_RDLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = rec * sizeof(struct record);
    lock.l_len = sizeof(struct record);

    printf("please wait acquiring READ lock...\n");
    fcntl(f1, F_SETLKW, &lock);
    printf("READ lock acquired on record %d.\n", rec);

    struct record r;
    lseek(f1, rec * sizeof(r), SEEK_SET);
    read(f1, &r, sizeof(r));
    printf("Read Record: ID=%d, Name=%s\n", r.id, r.name);

    lock.l_type = F_UNLCK;
    fcntl(f1, F_SETLK, &lock);
    printf("READ lock has been released.\n");

    close(f1);
    return 0;
}
/*
==================================================================
 * o/p->
 *mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./18b.out
Enter record number for reading: 1
please wait acquiring READ lock...

 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./18b.out
Enter record number for reading: 2
please wait acquiring READ lock...
READ lock acquired on record 2.
Read Record: ID=3, Name=why
READ lock has been released.
=================================================================
*/
