#include <stdio.h>
#include <stdlib.h>

int main(){
  int num, maior, menor, primeiro = 1;

  puts("Digite numeros inteiros (negativo e par para sair):");
  scanf("%d", &num);

  while(!(num < 0 && num % 2 == 0)){
    if(primeiro){
      maior = num;
      menor = num;
      primeiro = 0;
    }else{
      if(num > maior){
        maior = num;
      }
      if(num < menor){
        menor = num;
      }
    }

    puts("Digite numeros inteiros (negativo e par para sair):");
    scanf("%d", &num);
  }

  if(!primeiro){
    printf("Produto do maior pelo menor: %d\n", maior * menor);
  }

  return 0;
}