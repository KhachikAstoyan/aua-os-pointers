#include <stdio.h>

int main() {
  int a = 10;
  int *ptr = &a;

  printf("Value of a: %d\n", a);
  printf("Value of a using ptr: %d\n", *ptr);

  *ptr = 22;
  printf("Value of a after modification: %d\n", a);

    
  return 0;
}
