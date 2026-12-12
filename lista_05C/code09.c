#include <stdio.h>
#include <stdlib.h>

#define TAM 5

int main(){
  int vet[TAM], aux;
  int *p = vet;

  puts("Digite 5 numeros inteiros:");
  for(int i = 0; i < TAM; i++){
    scanf("%d", p + i);
  }

  for(int i = 0; i < TAM - 1; i++){
    for(int j = 0; j < TAM - 1 - i; j++){
      if(*(p + j) > *(p + j + 1)){
        aux = *(p + j);
        *(p + j) = *(p + j + 1);
        *(p + j + 1) = aux;
      }
    }
  }

  puts("Vetor ordenado:");
  for(int i = 0; i < TAM; i++){
    printf("%d ", *(p + i));
  }
  puts("");

  return 0;
}