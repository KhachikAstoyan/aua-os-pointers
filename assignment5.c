#include <stdio.h>

int main() {
  char str[] = "Hello";
  char *p = str;

  printf("String: ");
  int i = 0;
  while(*(p + i) != '\0') {
    printf("%c", *(p + i));
    i++;
  }

  int count = 0;
  while (*(p + count) != '\0') {
    count++;
  }

  printf("\nLengh of str: %d\n", count);
}
