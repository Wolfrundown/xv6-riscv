#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  int result = settickets(10);
  printf("settickets returned %d\n", result);
  exit(0);
}
