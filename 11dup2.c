/*
=============================================
Name : 11b.c
Author : Md Maroof Hasan Khan
Description: Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 b. use dup2
DAte : 29 August 2025
=============================================
*/

#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main() {
    int f1 = open("11file.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
    int f2 = dup2(f1,20);

    write(f1, "\nfrom filediscriptor1\n", 22);
    write(f2, "\nfrom filediscriptor2 using dup2\n", 32);
    
    printf("'11file.txt' has been written by both\n");

    close(f1);
    close(f2);
    return 0;
}
/*
===================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./11dup2.out
'11file.txt' has been written by both
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ cat 11file.txt
from filediscriptor1
from filediscriptor2
from filediscriptor1
from filediscriptor2 using dup2
====================================
 */
