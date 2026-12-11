#include <stdio.h>
#include <stdlib.h>

int main(){
  float f;

  for(int c = 10; c <= 100; c += 10){
    f = (c * 9.0 / 5.0) + 32.0;
    printf("%d C = %.1f F\n", c, f);
  }

  return 0;
}