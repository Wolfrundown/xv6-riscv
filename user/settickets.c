#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("Usage: settickets number\n");
        exit(1);
    }

    int n = atoi(argv[1]);

    if (n <= 0) {
        printf("Tickets must be positive\n");
        exit(1);
    }

    if (settickets(n) < 0) {
        printf("settickets failed\n");
        exit(1);
    }

    printf("Tickets set to %d\n", n);
    exit(0);
}
