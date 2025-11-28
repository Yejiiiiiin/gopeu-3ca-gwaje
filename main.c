#include <stdio.h>

int total = 1000;

int main(void) {

  int k = 1, total = 0;

  for (k = 1; k <= 10; k++)
    total = total + k;

  printf("total = %d \n", total);
}