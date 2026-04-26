#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Batch2 start\n");
  for(int i = 0; i < 150000000; i++);
  printf("Batch2 end\n");
  exit(0);
}
