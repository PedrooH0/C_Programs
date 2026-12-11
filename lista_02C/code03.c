#include <stdio.h>
#include <stdlib.h>

int main(){
  int f;
  unsigned long long fat = 1;

  puts("Digite um numero inteiro e positivo:");
  scanf("%d", &f);

  for(int i = 1; i <= f; i++){
    fat *= i;
  }

  printf("Fatorial: %llu\n", fat);

  return 0;
}