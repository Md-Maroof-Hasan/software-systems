/*
=============================================
Name : 4.c
Author : Md Maroof Hasan Khan
Description: Write a program to open an existing file with read write mode. Try O_EXCL flag also.  
DAte : 19 August 2025
=============================================
*/



#include<stdio.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
	int f1 = open("3text.txt",O_RDWR,0744);
	if(f1==-1){	printf("file not exists\n"); }
	else{ printf("file opened with fd value %d \n",f1);}
	close(f1);

	int f2 = open("3text.txt",O_CREAT | O_EXCL | O_RDWR,0777);
	if(f2==-1){     printf("already exists hence O_EXCL helped us \n"); }
        else{ printf("fiLE CREATED WITH FD VALUE %d \n",f2);}
        close(f2);
	return 0;
}	

/*
===============================================  
 o/p->
 file opened with fd value 3
 already exists hence O_EXCL helped us
===============================================
*/
