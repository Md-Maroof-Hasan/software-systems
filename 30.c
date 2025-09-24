/*
=============================================
Name : 30.c
Author : Md Maroof Hasan Khan
Description: Write a program to run a script at a specific time using a Daemon process.
DAte :7 September 2025
=============================================
*/




#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <time.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) exit(1);
    if (pid > 0) exit(0);  
    setsid();

  
    chdir("/");

    umask(0);

    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

 
    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

       
        if (t->tm_hour == 22 && t->tm_min == 55) {
            system("/home/mdmaroof/hands_on_list1/30.sh");
            sleep(60);  
        }
        sleep(1); 
    }

    return 0;
}

/*
=================================================================
o/p->
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ps -aux | grep 30.out
mdmaroof   34609  0.0  0.0   2776   896 ?        Ss   22:59   0:00 ./30.out
mdmaroof   34633  0.0  0.0   9212  2432 pts/1    S+   23:00   0:00 grep --color=auto 30.out
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ kill -9 34633
bash: kill: (34633) - No such process
mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ kill -9 34609
===================================================================
*/
