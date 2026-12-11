#include <stdio.h>
#include <stdlib.h>

int main(){
  float a, b;

  puts("Digite o dividendo:");
  scanf("%f", &a);

  do{
    puts("Digite o divisor (diferente de zero):");
    scanf("%f", &b);
  }while(b == 0);

  printf("Resultado: %.2f\n", a / b);

  return 0;
}