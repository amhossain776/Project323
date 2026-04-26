#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Batch1 start\n");
  for(int i = 0; i < 100000000; i++);
  printf("Batch1 end\n");
  exit(0);
}
