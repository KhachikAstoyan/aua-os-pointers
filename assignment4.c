#include <stdio.h>

int main() {
  int a = 1;
  int *p1 = &a;
  int **p2 = &p1;

  printf("Using p1: %d\n", *p1);
  printf("Using p2: %d\n", **p2);
}
