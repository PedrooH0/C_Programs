#include <stdio.h>
#include <stdlib.h>

int main(){
  int n, maior, menor;

  puts("Digite um numero (0 para sair):");
  scanf("%d", &n);

  if(n != 0){
    maior = n;
    menor = n;

    while(n != 0){
      if(n > maior){
        maior = n;
      }
      if(n < menor){
        menor = n;
      }

      puts("Digite um numero (0 para sair):");
      scanf("%d", &n);
    }

    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);
  }

  return 0;
}