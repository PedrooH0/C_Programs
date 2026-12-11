#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, inicio, fim, count = 0;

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
    if(i % 3 == 0){
      count++;
    }
  }

  printf("Quantidade de divisiveis por 3: %d\n", count);

  return 0;
}