/*
=============================================
Name : 5.c
Author : Md Maroof Hasan Khan
Description: Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.
DAte : 21 August 2025
=============================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
        int f1= open("5file1.txt", O_CREAT | O_RDWR, 0777);
        int f2=open("5file2.txt", O_CREAT | O_RDWR, 0777);
	int f3=open("5file3.txt", O_CREAT | O_RDWR, 0777);
	int f4=open("5file4.txt", O_CREAT | O_RDWR, 0777);
	int f5=open("5file5.txt", O_CREAT | O_RDWR, 0777);
	

	for(;;){
		printf("in loop  ");
		}
        return 0;
}

/*
===================================================================  
 o/p->
 total 0
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 0 -> /dev/pts/0
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 1 -> /dev/pts/0
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 2 -> /dev/pts/0
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 3 -> /home/mdmaroof/hands_on_list1/5file1.txt
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 4 -> /home/mdmaroof/hands_on_list1/5file2.txt
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 5 -> /home/mdmaroof/hands_on_list1/5file3.txt
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 6 -> /home/mdmaroof/hands_on_list1/5file4.txt
lrwx------ 1 mdmaroof mdmaroof 64 Aug 19 19:31 7 -> /home/mdmaroof/hands_on_list1/5file5.txt
=====================================================================
*/

