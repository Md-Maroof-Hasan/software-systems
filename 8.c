/*
=============================================
Name : 8.c
Author : Md Maroof Hasan Khan
Description :Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.
DAte : 19 August 2025
=============================================
*/

#include<fcntl.h>
#include<unistd.h>
int main(){
	int a = open("8text.txt",O_RDONLY);
//	if(a<0) return 1;
	char str[2048];
	ssize_t n,s,i;
	while((n=read(a,str,sizeof str))>0){
			s=0;

			for(i=0;i<n;i++){
				if(str[i]=='\n'){
					sleep(2);
					write(1,str+s,i-s+1);
					s=i+1;
					}
			}
	
			if(s<n)
				write(1,str+s,n-s);
			
		
	}
	close(a);
	return 0;
}	
				
/*
=================================================================
o/p->
 mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./8.out
this is
a
text
of ~
===================================================================
*/
