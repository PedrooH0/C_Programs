#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 100

int main(){
  int vet[TAM], min, max, aux, menor;

  srand(time(NULL));

  puts("Digite o limite inferior:");
  scanf("%d", &min);

  puts("Digite o limite superior:");
  scanf("%d", &max);

  for(int i = 0; i < TAM; i++){
    vet[i] = min + rand() % (max - min + 1);
  }

  for(int i = 0; i < TAM - 1; i++){
    menor = i;
    for(int j = i + 1; j < TAM; j++){
      if(vet[j] < vet[menor]){
        menor = j;
      }
    }
    aux = vet[i];
    vet[i] = vet[menor];
    vet[menor] = aux;
  }

  for(int i = 0; i < TAM; i++){
    printf("%d ", vet[i]);
  }
  puts("");

  return 0;
}