/*
=============================================
Name : 6.c
Author : Md Maroof Hasan Khan
Description: Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
DAte : 21 August 2025
=============================================
*/

#include<unistd.h>

int main(){
	char str[2048];
	ssize_t n = read(0,str,sizeof str);
		write(1,str,sizeof(str));
	return 0;
}
/*
=====================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./6.out
how are you
how are you
=====================================
*/
