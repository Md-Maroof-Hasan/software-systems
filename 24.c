/*
==========================================
Name : 24.c
Author : Md Maroof Hasan Khan
Description:Write a program to create an orphan process.
DAte :21 August 2025
=============================================
*/

#include <sys/types.h>
#include <unistd.h>
#include<stdio.h>

int main(){
	if(fork()){
		printf("parent id = %d\n",getppid());
		
	}
	else
	{	printf("Before child id = %d\t  parent id = %d\n",getpid(),getppid());
		sleep(60);
		printf("after child id = %d\t  parent id = %d\n",getpid(),getppid());
	}
}
/*
==========================================================
 o/p->
parent id = 10377
Before child id = 12705	  parent id = 12704
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ after child id = 12705	  parent id = 1689
=========================================================

*/

