#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Interactive2 start\n");

  for(int i = 0; i < 5; i++) {
    printf("I2 iteration %d\n", i);
    pause(15);
  }

  printf("Interactive2 end\n");
  exit(0);
}
