/*
=============================================
Name :14b.c
Author : Md Maroof Hasan Khan
Description: he type of a file.
 a. Input should be taken from command line.
 b. program should be able to identify any type of a file. 
DAte : 2 September 2025
=============================================
*/

#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *argv[]) {

    struct stat ft;
    lstat(argv[1], &ft); 

    if (S_ISREG(ft.st_mode))
        printf("%s is a regular file\n", argv[1]);
    else if (S_ISDIR(ft.st_mode))
        printf("%s is a directory\n", argv[1]);
    else if (S_ISCHR(ft.st_mode))
        printf("%s is a character device\n", argv[1]);
    else if (S_ISBLK(ft.st_mode))
        printf("%s is a block device\n", argv[1]);
    else if (S_ISFIFO(ft.st_mode))
        printf("%s is a FIFO (named pipe)\n", argv[1]);
    else if (S_ISLNK(ft.st_mode))
        printf("%s is a symbolic link\n", argv[1]);
    else if (S_ISSOCK(ft.st_mode))
        printf("%s is a socket\n", argv[1]);
    else
        printf("%s: Unknown file type\n", argv[1]);

    return 0;
}

/*
 * o/p ->
======================================================================
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./14b.out hardwithc.m4a
hardwithc.m4a is a regular file
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./14b.out /etc
/etc is a directory
=====================================================================
*/
