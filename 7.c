/*
=============================================
Name : 7.c
Author : Md Maroof Hasan Khan
Description:Write a program to copy file1 into file2 ($cp file1 file2).
DAte : 23 August 2025
=============================================
*/

#include<fcntl.h>
#include<unistd.h>
void main(){
	int a = open("file1.txt",O_RDONLY);
	int b = open("7copied7file.txt",O_CREAT|O_WRONLY|O_TRUNC,0744);

	char str[2048];
	ssize_t n =read(a,str,sizeof str);
	write(b,str,n);

	close(a);
	close(b);
//	return 0;
}	
/*
 o/p->
============================================================== 
 mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ cat 7copied7file.txt
  this is a file
=============================================================  
  */

