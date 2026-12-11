#include <stdio.h>
#include <stdlib.h>

int main(){
  int pot = 1;

  for(int i = 0; i <= 7; i++){
    printf("3^%d = %d\n", i, pot);
    pot *= 3;
  }

  return 0;
}