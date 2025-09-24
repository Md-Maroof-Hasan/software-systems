/*
=============================================
Name : 12.c
Author : Md Maroof Hasan Khan
Description: 12. Write a program to find out the opening mode of a file. Use fcntl
DAte : 1 September 2025
=============================================
*/

#include <fcntl.h>   
#include <unistd.h>    
#include <stdio.h>     

int main() {
    int f1 = open("12file.txt", O_RDWR | O_CREAT | O_APPEND, 0744);
    int flg = fcntl(f1, F_GETFL);

    int accmode = flg & O_ACCMODE;

    printf("File opening mode: ");
    if (accmode == O_RDONLY)
        printf("Read only\n");
    else if (accmode == O_WRONLY)
        printf("Write only\n");
    else if (accmode == O_RDWR)
        printf("Read/Write\n");

    if (flg & O_APPEND)
        printf("File is in append mode\n");

   
    if (flg & O_NONBLOCK)
        printf("File is in non-blocking mode\n");

    close(f1);
    return 0;
}

/*
==============================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./12.out
  File opening mode: Read/Write
  File is in append mode
================================================================
*/
