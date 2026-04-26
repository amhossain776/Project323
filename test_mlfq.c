#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
  for(int i = 0; i < 3; i++) {
    if(fork() == 0) {
      // CPU-bound work
      for(volatile int j = 0; j < 100000000; j++);
      printf("Batch process %d done\n", getpid());
      exit(0);
    }
  }

  for(int i = 0; i < 3; i++)
    wait(0);

  exit(0);
}
