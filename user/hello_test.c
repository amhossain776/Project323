#include "kernel/types.h"
#include "user/user.h"

int main() {
    int result = hello();
    printf("Hello syscall returned: %d\n", result);
    exit(0);
}
