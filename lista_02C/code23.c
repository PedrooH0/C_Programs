#include <stdio.h>
#include <stdlib.h>

int main(){
  int x = 10, res;

  res = --x;
  printf("Pre-decremento (--x): res = %d, x = %d\n", res, x);

  x = 10;
  res = x--;
  printf("Pos-decremento (x--): res = %d, x = %d\n", res, x);

  return 0;
}