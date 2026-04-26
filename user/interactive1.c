#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Interactive1 start\n");

  for(int i = 0; i < 5; i++) {
    printf("I1 iteration %d\n", i);
    pause(10);
  }

  printf("Interactive1 end\n");
  exit(0);
}
