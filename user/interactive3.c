#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Interactive3 start\n");

  for(int i = 0; i < 5; i++) {
    printf("I3 iteration %d\n", i);
    pause(20);
  }

  printf("Interactive3 end\n");
  exit(0);
}
