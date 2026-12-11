#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, inicio, fim;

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
    if(i % 4 == 0){
      printf("%d^2 = %d\n", i, i * i);
    }
  }

  return 0;
}