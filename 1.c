/*
=============================================
Name : 1.c
Author : Md Maroof Hasan Khan
Description: The following types of a files using (i) shell command (ii) system call
	a. soft link (symlink system call)
	 b. hard link (link system call)
	 c. FIFO (mkfifo Library Function or mknod system call)
DAte : 19 August 2025
=============================================
*/



#include<unistd.h>//symlink and link
#include<sys/types.h>//and modes of myfifo is in this
#include<sys/stat.h>//myfifo is declared in this
int main(){
	symlink("file1.txt","softwithc.wav");
	link("file1.txt","hardwithc.m4a");
	mkfifo("myfifowithc",0744);
	return 0;

}


/*
 ===========================================================
 o/p -> 
-rw-rw-r-- 3 mdmaroof mdmaroof    15 Aug 14 18:04 file1.txt
-rw-rw-r-- 3 mdmaroof mdmaroof    15 Aug 14 18:04 hardwithc.m4a
prwxr--r-- 1 mdmaroof mdmaroof     0 Aug 19 17:42 myfifowithc
lrwxrwxrwx 1 mdmaroof mdmaroof     9 Aug 19 17:42 softwithc.wav -> file1.txt
============================================================
*/

