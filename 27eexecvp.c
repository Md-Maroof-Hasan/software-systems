/*
==========================================
Name : 27e.c
Author : Md Maroof Hasan Khan
Description: Write a program to execute ls -Rl by the following system calls
e. execvp
DAte :7 September 2025
=============================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Using execvp:\n");
    char *args[] = {"ls", "-Rl", NULL};
    execvp("ls", args);
    perror("execvp failed");
    return 1;
}

/*
============================================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./27eexecvp.out
Using execvp:
.:
total 832
-rw-rw-r-- 1 mdmaroof mdmaroof   797 Sep  2 17:47 10.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16176 Sep  2 17:46 10.out
-rwxr--r-- 1 mdmaroof mdmaroof    30 Sep  2 17:46 10text.txt
-rwxrwxr-x 1 mdmaroof mdmaroof 16120 Sep  1 18:51 11a.out
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Sep  1 19:10 11dup2.out
-rw-rw-r-- 1 mdmaroof mdmaroof   741 Sep  1 19:16 11fcntl.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Sep  1 19:14 11fcntl.out
-rwxr--r-- 1 mdmaroof mdmaroof   148 Sep  1 19:15 11file.txt
-rw-rw-r-- 1 mdmaroof mdmaroof    12 Sep  1 18:50 11.text.txt
-rw-rw-r-- 1 mdmaroof mdmaroof   771 Sep  1 19:43 12.c
-rwxr--r-- 1 mdmaroof mdmaroof     0 Sep  1 19:43 12file.txt
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Sep  1 19:42 12.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1252 Sep  1 20:15 13.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16304 Sep  1 20:12 13.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1075 Sep  2 20:21 14a.c
-rw-rw-r-- 1 mdmaroof mdmaroof  1034 Sep  2 20:39 14b.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16056 Sep  2 20:38 14b.out
-rwxrwxr-x 1 mdmaroof mdmaroof 16048 Sep  2 20:20 14.out
-rw-rw-r-- 1 mdmaroof mdmaroof  3213 Sep  2 20:42 15.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16024 Sep  2 20:41 15.out
-rwxrw-r-- 1 mdmaroof mdmaroof   837 Sep  2 20:28 16a.c
-rwxrw-r-- 1 mdmaroof mdmaroof   972 Sep  4 20:28 16b.c
-rw-rw-r-- 1 mdmaroof mdmaroof  1100 Sep  4 21:00 17r.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16344 Sep  4 20:55 17r.out
-rw-rw-r-- 1 mdmaroof mdmaroof   432 Sep  4 21:00 17s.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16136 Sep  4 20:51 17s.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1669 Sep  4 21:20 18a.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16352 Sep  4 21:18 18a.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1251 Sep  4 21:17 18b.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16312 Sep  4 21:15 18b.out
-rw-rw-r-- 1 mdmaroof mdmaroof   580 Sep  4 21:27 19.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16032 Sep  4 21:26 19.out
-rw-rw-r-- 3 mdmaroof mdmaroof    15 Aug 14 18:04 1a_hardlink.mp4
lrwxrwxrwx 1 mdmaroof mdmaroof     9 Aug 14 18:04 1a_softlink.doc -> file1.txt
-rw-rw-r-- 1 mdmaroof mdmaroof   551 Aug 19 17:50 1.c
prw-rw-r-- 1 mdmaroof mdmaroof     0 Aug 14 19:03 1c_mypipe
-rwxrwxr-x 1 mdmaroof mdmaroof 16024 Aug 19 17:50 1.out
-rwxrwxr-x 1 mdmaroof mdmaroof 15960 Aug 19 14:09 2
-rw-rw-r-- 1 mdmaroof mdmaroof   563 Sep  4 21:32 20.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16088 Sep  4 21:31 20.out
-rw-rw-r-- 1 mdmaroof mdmaroof   221 Aug 21 16:03 21.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16088 Aug 21 15:17 21.out
-rw-rw-r-- 1 mdmaroof mdmaroof   610 Sep  4 21:38 22.c
-rwxr--r-- 1 mdmaroof mdmaroof    38 Sep  4 21:37 22file.txt
-rwxrwxr-x 1 mdmaroof mdmaroof 16120 Sep  4 21:36 22.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1455 Aug 21 16:09 23.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Aug 21 16:05 23.out
-rw-rw-r-- 1 mdmaroof mdmaroof   479 Aug 21 16:18 24.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Aug 21 16:15 24.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1031 Sep  6 21:47 25.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16224 Sep  6 21:47 25.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1224 Sep  6 22:01 26a.c
-rw-rw-r-- 1 mdmaroof mdmaroof   350 Sep  6 22:12 26bexcl.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16008 Sep  6 22:11 26bexcl.out
-rwxrwxr-x 1 mdmaroof mdmaroof 16128 Sep  6 22:06 26b.out
-rw-rw-r-- 1 mdmaroof mdmaroof   110 Sep  6 22:10 26bt.c
-rwxrwxr-x 1 mdmaroof mdmaroof 15960 Sep  6 22:10 26bt.out
-rwxrwxr-x 1 mdmaroof mdmaroof 16000 Sep  6 22:00 26.out
-rw-rw-r-- 1 mdmaroof mdmaroof  5624 Sep  7 22:17 27aexecl.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16048 Sep  7 22:16 27aexecl.out
-rw-rw-r-- 1 mdmaroof mdmaroof  5754 Sep  7 22:19 27bexeclp.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16048 Sep  7 22:18 27bexeclp.out
-rw-rw-r-- 1 mdmaroof mdmaroof  5934 Sep  7 22:21 27cexecle.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16104 Sep  7 22:20 27cexecle.out
-rw-rw-r-- 1 mdmaroof mdmaroof  6031 Sep  7 22:23 27dexecv.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16096 Sep  7 22:23 27dexecv.out
-rw-rw-r-- 1 mdmaroof mdmaroof   212 Sep  7 22:24 27eexecvp.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16104 Sep  7 22:24 27eexecvp.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1757 Aug 19 18:02 2.c
-rwxrwxr-x 1 mdmaroof mdmaroof 15960 Aug 19 18:02 2.out
-rwxrw-r-- 1 mdmaroof mdmaroof   232 Aug 19 18:04 3.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16040 Aug 19 18:04 3.out
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 18:03 3text.txt
-rw-rw-r-- 1 mdmaroof mdmaroof   572 Aug 19 19:05 4.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16080 Aug 19 19:05 4.out
-rw-rw-r-- 1 mdmaroof mdmaroof  1081 Aug 19 19:32 5.c
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 19:29 5file1.txt
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 19:29 5file2.txt
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 19:29 5file3.txt
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 19:29 5file4.txt
-rwxrwxr-x 1 mdmaroof mdmaroof     0 Aug 19 19:29 5file5.txt
-rwxrwxr-x 1 mdmaroof mdmaroof 16000 Aug 19 19:29 5.out
-rw-rw-r-- 1 mdmaroof mdmaroof   128 Aug 31 15:45 6.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16048 Aug 31 15:39 6.out
-rw-rw-r-- 1 mdmaroof mdmaroof   377 Sep  1 06:09 7.c
-rwxr--r-- 1 mdmaroof mdmaroof    15 Sep  1 06:08 7copied7file.txt
-rwxrwxr-x 1 mdmaroof mdmaroof 16136 Sep  1 06:08 7.out
-rw-rw-r-- 1 mdmaroof mdmaroof   474 Sep  1 08:01 8.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16176 Sep  1 08:00 8.out
-rw-rw-r-- 1 mdmaroof mdmaroof    20 Sep  1 07:56 8text.txt
-rw-rw-r-- 1 mdmaroof mdmaroof   961 Sep  2 17:06 9.c
-rwxrwxr-x 1 mdmaroof mdmaroof 16176 Sep  2 17:04 9.out
-rwxr--r-- 1 mdmaroof mdmaroof     0 Sep  2 17:04 9text.txt
-rwxr--r-- 1 mdmaroof mdmaroof     0 Sep  7 20:23 db
-rw-rw-r-- 3 mdmaroof mdmaroof    15 Aug 14 18:04 file1.txt
-rw-rw-r-- 3 mdmaroof mdmaroof    15 Aug 14 18:04 hardwithc.m4a
prwxr--r-- 1 mdmaroof mdmaroof     0 Aug 19 17:42 myfifowithc
-rw-r--r-- 1 mdmaroof mdmaroof    72 Sep  2 21:19 records.dat
lrwxrwxrwx 1 mdmaroof mdmaroof     9 Aug 19 17:42 softwithc.wav -> file1.txt
-rwxr--r-- 1 mdmaroof mdmaroof     4 Sep  2 20:57 ticket.txt

===================================================
*/
