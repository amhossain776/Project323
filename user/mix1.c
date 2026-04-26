#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Mix1 start\n");

  for(int i = 0; i < 50000000; i++);

  pause(20);

  for(int i = 0; i < 50000000; i++);

  printf("Mix1 end\n");
  exit(0);
}
