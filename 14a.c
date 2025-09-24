/*
=============================================
Name :14a.c
Author : Md Maroof Hasan Khan
Description: Write a program to find the type of a file.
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
    stat(argv[1], &ft);

    if (S_ISREG(ft.st_mode))
        printf("%s regular file\n", argv[1]);
    else if (S_ISDIR(ft.st_mode))
        printf("%s directory\n", argv[1]);
    else if (S_ISCHR(ft.st_mode))
        printf("%s character device\n", argv[1]);
    else if (S_ISBLK(ft.st_mode))
        printf("%s block device\n", argv[1]);
    else if (S_ISFIFO(ft.st_mode))
        printf("%s FIFO (named pipe)\n", argv[1]);
    else if (S_ISLNK(ft.st_mode))
        printf("%s symbolic link\n", argv[1]);
    else if (S_ISSOCK(ft.st_mode))
        printf("%s socket\n", argv[1]);
    else
        printf("%s: Unknown file type\n", argv[1]);

    return 0;
}

/*
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./14.out 11file.txt
11file.txt regular file
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./14.out myfifo
myfifo block device
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./14.out 14.c
14.c regular file
*/
