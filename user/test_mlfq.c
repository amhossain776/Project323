#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main() {
  for(int i = 0; i < 3; i++) {
    int pid = fork();
    if(pid == 0) {
      // child: CPU-heavy loop
      for(long j = 0; j < 100000000; j++);
      printf("Child %d done\n", getpid());
      exit(0);
    }
  }

  // parent waits
  for(int i = 0; i < 3; i++)
    wait(0);

  printf("All children done\n");
  exit(0);
}
