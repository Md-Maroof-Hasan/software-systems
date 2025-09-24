/*
==========================================
Name : 21.c
Author : Md Maroof Hasan Khan
Description: Write a program, call fork and print the parent and child process id.
DAte :21 August 2025
=============================================
*/

#include <sys/types.h>
#include <unistd.h>
#include<stdio.h>

int main(){
	if(fork())
		printf("parent id = %d\n",getppid());
	else
		printf("child id = %d\n",getpid());
}	
/*
o/p->
============================================
parent id = 10377
child id = 10500
==============================================
*/

