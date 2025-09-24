/*
=============================================
Name : 4.c
Author : Md Maroof Hasan Khan
Description: Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
 
 c. use fcntl
DAte : 29 August 2025
=============================================
*/

#include <fcntl.h>    
#include <unistd.h>    
#include <stdio.h>     

int main() {

    int f1 = open("11file.txt", O_WRONLY | O_CREAT | O_APPEND, 0744);
    int f2 = fcntl(f1,F_DUPFD,0);
   

    write(f1, "from filediscriptor1\n", 21);
    write(f2, "from filediscriptor2 using FCNTL\n", 32);

    printf("'11file.txt' has been written by both\n");

    close(f1);
    close(f2);
    return 0;
}

/* o/p ->
==========================================================
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./11fcntl.out
'11file.txt' has been written by both
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ cat 11file.txt
from filediscriptor1
from filediscriptor2
from filediscriptor1
from filediscriptor2 using dup2
from filediscriptor1
from filediscriptor2 using FCNTL
=============================================================
*/
