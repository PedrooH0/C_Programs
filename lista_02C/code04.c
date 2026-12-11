#include <stdio.h>
#include <stdlib.h>

int main(){
  int jose = 150, pedro = 110, anos = 0;

  while(pedro <= jose){
    jose += 2;
    pedro += 3;
    anos++;
  }

  printf("Pedro sera maior que Jose em %d anos.\n", anos);

  return 0;
}