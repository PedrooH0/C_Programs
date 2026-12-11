#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
  double valor, entrada, prestacao;

  puts("Digite o valor da mercadoria:");
  scanf("%lf", &valor);

  prestacao = floor(valor / 3.0);
  entrada = valor - (2.0 * prestacao);

  printf("Entrada: R$ %.2f\n", entrada);
  printf("Prestacao 1: R$ %.2f\n", prestacao);
  printf("Prestacao 2: R$ %.2f\n", prestacao);

  return 0;
}