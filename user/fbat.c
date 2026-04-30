#include "kernel/types.h"
#include "user/user.h"

int main() {
  tracepid(getpid());

  printf("Fork Batch start\n");

  for(int i = 0; i < 3; i++) {
    int pid = fork();

    if(pid == 0) {
      // child
      for(int j = 0; j < 100000000; j++);
      printf("Child %d done\n", getpid());
      exit(0);
    }
  }

  for(int i = 0; i < 3; i++)
    wait(0);

  printf("Fork Batch end\n");
  exit(0);
}
