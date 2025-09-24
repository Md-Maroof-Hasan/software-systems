/*
=============================================
Name : 13.c
Author : Md Maroof Hasan Khan
Description: Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
DAte :1 September 2025
=============================================
*/


#include <stdio.h>
#include <unistd.h>     // STDIN_FILENO
#include <sys/select.h> // select, fd_set, timeval
#include <stdlib.h>     // exit

int main() {
    fd_set rfs;
    struct timeval to;
    int t;

   
    FD_ZERO(&rfs);
    FD_SET(STDIN_FILENO, &rfs);

    
    to.tv_sec = 10;
    to.tv_usec = 0;

    printf("we will wait for 10 seconds\n");
    fflush(stdout);

   
    t = select(STDIN_FILENO + 1, &rfs, NULL, NULL, &to);

    if (t == -1) 
    {
        perror("select");
        exit(1);
    }
    else if(t == 0) 
    {
        printf("No input within 10 seconds. Timeout expired.\n");
    }
    else 
    {
        if (FD_ISSET(STDIN_FILENO, &rfs)) 
	{
            char str[1024];
            int n = read(STDIN_FILENO, str, sizeof(str)-1);
            if (n > 0) 
	    {
                str[n] = '\0';
                printf("Data received: %s\n", str);
            }
        }
    }

    return 0;
}

/*
================================================ 
 * o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./13.out
we will wait for 10 seconds
No input within 10 seconds. Timeout expired.
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./13.out
we will wait for 10 seconds
hi how are you
Data received: hi how are you
===================================================
*/
