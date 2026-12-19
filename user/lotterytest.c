
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(void)
{
    int pid1, pid2;

    printf("Lottery scheduling test started\n");

    pid1 = fork();

    if(pid1 == 0) {
        settickets(10);
        printf("Child 1: tickets = 10\n");

        for(volatile int i = 0; i < 100000000; i++);
        exit(0);
    }

    pid2 = fork();

    if(pid2 == 0) {
        settickets(30);
        printf("Child 2: tickets = 30\n");

        for(volatile int i = 0; i < 100000000; i++);
        exit(0);
    }

    printf("Parent: waiting for children\n");

    wait(0);
    wait(0);

    printf("Lottery scheduling test completed\n");

    exit(0);
}

