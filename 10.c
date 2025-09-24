/*
=============================================
Name : 10.c
Author : Md Maroof Hasan Khan
Description: Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
 a. check the return value of lseek
 b. open the file with od and check the empty spaces in between the data. 
DAte : 19 August 2025
=============================================
*/


#include<unistd.h>
#include<fcntl.h>
#include<stdio.h>
#include<stdlib.h>

int main(){
	int f1 = open("10text.txt",O_CREAT | O_RDWR,0744);
	
	char str1[10] = "HIMYNAMEIS";
	char str2[10] = "MAROOFKHAN";

	write(f1,str1,10);
	
	off_t offset = lseek(f1,10,SEEK_CUR);
	printf("after lseek -> file ponter = %ld\n",offset);

	write(f1,str2,10);

	close(f1);
	return 0;
}	

		
/*
=============================================================================
 o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./10.out
after lseek -> file ponter = 20mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./10.out
after lseek -> file ponter = 20
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ od -c 10text.txt
0000000   H   I   M   Y   N   A   M   E   I   S  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   M   A   R   O   O   F   K   H   A   N
0000036
==============================================================================
*/
