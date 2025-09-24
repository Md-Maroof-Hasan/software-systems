/*
=============================================
Name : 11a.c
Author : Md Maroof Hasan Khan
Description: Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 a. use dup
DAte : 29 August 2025
=============================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int f1 = open("11file.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
    int f2 = dup(f1);

    write(f1, "from filediscriptor1\n", 21);
    write(f2, "from filediscriptor2\n", 21);

    printf("'11file.txt' has been written by both\n");

    close(f1);
    close(f2);
    return 0;
}
/*
===================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./11a.out
'11file.txt' has been written by both
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ cat 11file.txt
from filediscriptor1
from filediscriptor2
====================================
 */
