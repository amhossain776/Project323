#include "kernel/types.h"
#include "user/user.h"

int main() {
  tracepid(getpid());

  printf("Fork Mix start\n");

  int pid1 = fork();

  if(pid1 == 0) {
    // interactive child
    for(int i = 0; i < 5; i++) {
      printf("Interactive child %d\n", getpid());
      pause(10);
    }
    exit(0);
  }

  int pid2 = fork();

  if(pid2 == 0) {
    // CPU-heavy child
    for(int i = 0; i < 100000000; i++);
    printf("Batch child %d done\n", getpid());
    exit(0);
  }

  wait(0);
  wait(0);

  printf("Fork Mix end\n");
  exit(0);
}
