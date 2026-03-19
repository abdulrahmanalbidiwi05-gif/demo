#include <stdio.h>
int main() {
      printf("Hello from MAIN branch!\n");
  printf("Hello from BUGFIX branch!\n");
    return 0;
}
#include <stdio.h>

void add(int a, int b) {
    printf("Sum = %d\n", a + b);
}

int main() {
    printf("Hello Git from my local machine!\n");
    add(5, 3);
    return 0;
}