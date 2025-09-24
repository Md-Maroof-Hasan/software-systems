/*
==========================================
Name : 18a.c
Author : Md Maroof Hasan Khan
Description:18. Write a program to perform Record locking.
a. Implement write lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
DAte :4 September 2025
=============================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

struct record {
    int id;
    char name[20];
};

int main() {
    int f1 = open("records.dat", O_RDWR | O_CREAT, 0644);
   

    struct record recs[3] = {
        {1, "MAroof"}, {2, "Hasan"}, {3, "Khan"}
    };

    if (lseek(f1, 0, SEEK_END) == 0) {
        write(f1, recs, sizeof(recs));
    }

    int rec;
    printf("Enter record number for writing: ");
    scanf("%d", &rec);

    struct flock lock;
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = rec * sizeof(struct record);
    lock.l_len = sizeof(struct record);

    printf("acquiring WRITE lock...\n");
    fcntl(f1, F_SETLKW, &lock);
    printf("WRITE lock acquired on record %d.\n", rec);

    struct record r;
    lseek(f1, rec * sizeof(r), SEEK_SET);
    read(f1, &r, sizeof(r));
    printf("Current Record: ID=%d, Name=%s\n", r.id, r.name);

    printf("Enter new name: ");
    scanf("%s", r.name);

    lseek(f1, rec * sizeof(r), SEEK_SET);
    write(f1, &r, sizeof(r));

    printf("Record updated: ID=%d, Name=%s\n", r.id, r.name);

    lock.l_type = F_UNLCK;
    fcntl(f1, F_SETLK, &lock);
    printf("WRITE lock released.\n");

    close(f1);
    return 0;
}

/*
=============================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./18a.out
Enter record number for writing: 0
acquiring WRITE lock...

mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./18a.out
Enter record number for writing: 0
acquiring WRITE lock...
WRITE lock acquired on record 0.
Current Record: ID=1, Name=MAroof
Enter new name: sure
Record updated: ID=1, Name=sure
WRITE lock released.
==============================================================
*/
