#include <stdio.h>
#include <stdlib.h>

int main(){
  unsigned long long graos = 1, total = 0;

  for(int i = 1; i <= 64; i++){
    total += graos;
    graos *= 2;
  }

  printf("Total de graos: %llu\n", total);

  return 0;
}