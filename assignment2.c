#include <stdio.h>

int main() {
  int arr[] = {1, 2, 3, 4, 5};
  for(int i = 0; i < 5; i++) {
    int val = *(arr + i);
    printf("Value at index %d: %d\n", i, val);
    *(arr + i) = val * 2; 
  }

  for(int i = 0; i < 5; i++) {
    printf("Value at index %d after modifying: %d\n", i, *(arr + i));
  }
}
