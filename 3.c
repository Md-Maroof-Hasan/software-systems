/*
=============================================
Name : 3.c
Author : Md Maroof Hasan Khan
Description: Write a program to create a file and print the file descriptor value. Use creat ( ) system call
DAte : 19 August 2025
=============================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main(){
	int f1=creat("3text.txt",0777);
	printf("done crated file descriptor value =%d ",f1);
	close(f1);
	return 0;
}
/*
o/p->
===================================================
done crated file descriptor value =3
===================================================
*/


