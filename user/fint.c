#include "kernel/types.h"
#include "user/user.h"

int main() {
  tracepid(getpid());

  printf("Fork Interactive start\n");

  for(int i = 0; i < 3; i++) {
    int pid = fork();

    if(pid == 0) {
      for(int j = 0; j < 5; j++) {
        printf("Child %d iteration %d\n", getpid(), j);
        pause(10);
      }
      exit(0);
    }
  }

  for(int i = 0; i < 3; i++)
    wait(0);

  printf("Fork Interactive end\n");
  exit(0);
}
