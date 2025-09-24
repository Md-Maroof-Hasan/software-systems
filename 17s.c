// init_ticket.c
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int f1 = open("ticket.txt", O_CREAT | O_WRONLY | O_TRUNC, 0744);

    int tkt = 1000; 
    write(f1, &tkt, sizeof(tkt));

    printf("Initialized ticket number: %d\n", tkt);

    close(f1);
    return 0;
}

/*
==========================================================
 o/p->
 * mdmaroof@mdmaroof-Acer-One-14-Z2-485:~/hands_on_list1$ ./17s.out
Initialized ticket number: 1000
==========================================================
*/
