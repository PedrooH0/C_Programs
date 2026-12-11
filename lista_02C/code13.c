#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, inicio, fim, soma = 0;

  puts("Digite o valor de A:");
  scanf("%d", &a);

  puts("Digite o valor de B:");
  scanf("%d", &b);

  if(a <= b){
    inicio = a;
    fim = b;
  }else{
    inicio = b;
    fim = a;
  }

  for(int i = inicio; i <= fim; i++){
    if(i % 2 == 0){
      soma += i;
    }
  }

  printf("Somatorio dos pares: %d\n", soma);

  return 0;
}