#include "kernel/types.h"
#include "user/user.h"

int main()
{
  printf("Enabling trace for READ + WRITE\n");

  // Trace read + write syscalls
  tracepid((1 << SYS_read) | (1 << SYS_write));

  int pid = fork();

  if(pid < 0){
    printf("fork failed\n");
    exit(1);
  }

  if(pid == 0){
    // CHILD PROCESS

    printf("Child: doing syscalls\n");

    char buf[10];

    // triggers read syscall
    read(0, buf, 1);

    // triggers write syscall
    write(1, "X\n", 2);

    exit(0);
  }

  // PARENT PROCESS
  wait(0);

  printf("Parent done\n");
  exit(0);
}
