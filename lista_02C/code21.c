#include <stdio.h>
#include <stdlib.h>

int main(){
  int num, d1, d2, d4, d5;

  puts("Digite um numero inteiro de cinco digitos:");
  scanf("%d", &num);

  d1 = num / 10000;
  d2 = (num / 1000) % 10;
  d4 = (num / 10) % 10;
  d5 = num % 10;

  if(d1 == d5 && d2 == d4){
    puts("E um palindromo");
  }else{
    puts("Nao e um palindromo");
  }

  return 0;
}