#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Mix2 start\n");

  pause(10);

  for(int i = 0; i < 100000000; i++);

  printf("Mix2 end\n");
  exit(0);
}
