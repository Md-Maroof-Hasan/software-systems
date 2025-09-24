/*
==========================================
Name : 26a.c
Author : Md Maroof Hasan Khan
Description: 26. Write a program to execute an executable program.
a. use some executable program
DAte :6 September 2025
=============================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Executing /bin/ls using execl...\n");

    // execl(path, arg0, arg1, ..., NULL)
    execl("/bin/ls", "ls", NULL, NULL);

    return 0;
}
/*
======================================================= 
o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./26.out
Executing /bin/ls using execl...
10.c	     14.out	      1.c	  26.c	      6.out
10.out	     15.c	      1c_mypipe   26.out      7.c
10text.txt   15.out	      1.out	  2.c	      7copied7file.txt
11a.out      16a.c	      2		  2.out       7.out
11dup2.out   16b.c	      20.c	  3.c	      8.c
11fcntl.c    17r.c	      20.out	  3.out       8.out
11fcntl.out  17r.out	      21.c	  3text.txt   8text.txt
11file.txt   17s.c	      21.out	  4.c	      9.c
11.text.txt  17s.out	      22.c	  4.out       9.out
12.c	     18a.c	      22file.txt  5.c	      9text.txt
12file.txt   18a.out	      22.out	  5file1.txt  db
12.out	     18b.c	      23.c	  5file2.txt  file1.txt
13.c	     18b.out	      23.out	  5file3.txt  hardwithc.m4a
13.out	     19.c	      24.c	  5file4.txt  myfifowithc
14a.c	     19.out	      24.out	  5file5.txt  records.dat
14b.c	     1a_hardlink.mp4  25.c	  5.out       softwithc.wav
14b.out      1a_softlink.doc  25.out	  6.c	      ticket.txt
=======================================================
*/
