#include <stdio.h>
#include <stdlib.h>

int main(){
  int num, temp, count = 0;

  puts("Digite um numero inteiro:");
  scanf("%d", &num);

  temp = abs(num);

  while(temp > 0){
    if(temp % 10 == 7){
      count++;
    }
    temp /= 10;
  }

  printf("Quantidade de algarismos 7: %d\n", count);

  return 0;
}