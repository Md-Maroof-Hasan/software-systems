/*
=============================================
Name : 9.c
Author : Md Maroof Hasan Khan
Description: Write a program to print the following information about a given file.
 a. inode
 b. number of hard links
 c. uid
 d. gid
 e. size
 f. block size
 g. number of blocks
 h. time of last access
 i. time of last modification
 j. time of last changeDAte : 19 August 2025
=============================================
*/

#include<unistd.h>
#include<stdio.h>
#include<sys/stat.h>
#include<time.h>
#include<fcntl.h>

int main(){
	int  f1 =open("9text.txt",O_CREAT | O_RDWR,0744);
	struct stat st;
	
	printf("file : 9text.txt\n");
	printf("Inode: %lu\n",st.st_ino);
	printf("Hardlinks: %lu\n",st.st_nlink);
	printf("UID: %u\n",st.st_uid);
	printf("GID: %u\n",st.st_gid);
	printf("Size: %ld\n",st.st_size);
	printf("Block Size: %lu\n",st.st_blksize);
	printf("Blocks: %lu\n",st.st_blocks);
	printf("Last Access: %s\n",ctime(&st.st_atime));
	printf("Last modification: %s\n",ctime(&st.st_mtime));
	printf("Last change: %s\n",ctime(&st.st_ctime));
	
	close(f1);
	return 0;
}	

/*
=========================================================
 o/p->
 mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./9.out
file : 9text.txt
Inode: 0
Hardlinks: 0
UID: 31984
GID: 13
Size: 1
Block Size: 1
Blocks: 98853686894656
Last Access: Sat Jul  2 04:54:44 4355059

Last modification: Thu Jul  9 04:49:53 4461339

Last change: Tue Oct  8 16:54:48 36948
============================================================
*/

