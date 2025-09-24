/*
==========================================
Name : 26b.c
Author : Md Maroof Hasan Khan
Description: 26. Write a program to execute an executable program.
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
DAte :6 September 2025
=============================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    char *name = "Maroof";

    printf("Executing ./26bt.out with input: %s\n", name);

    execl("./26bt.out", "26bt.out", name, NULL);
    return 1;
}


/*
========================================================
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./26bexcl.out
Executing ./26bt.out with input: Maroof
Hello, Maroof!
=======================================================
*/
