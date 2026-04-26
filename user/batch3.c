#include "kernel/types.h"
#include "user/user.h"

int main() {
  printf("Batch3 start\n");
  for(int i = 0; i < 200000000; i++);
  printf("Batch3 end\n");
  exit(0);
}
