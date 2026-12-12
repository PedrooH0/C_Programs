#include <stdio.h>
#include <stdlib.h>

#define TAM 10

void extremos_par(int *vet, int tam, int **res){
  *(res + 0) = NULL;
  *(res + 1) = NULL;

  for(int i = 0; i < tam; i++){
    if(*(vet + i) % 2 == 0){
      if(*(res + 0) == NULL){
        *(res + 0) = vet + i;
      }
      *(res + 1) = vet + i;
    }
  }
}

int main(){
  int vet[TAM], *res[2];

  puts("Digite os elementos do vetor:");
  for(int i = 0; i < TAM; i++){
    scanf("%d", vet + i);
  }

  extremos_par(vet, TAM, res);

  if(*(res + 0) != NULL){
    printf("Primeiro par: %p (valor: %d)\n", (void *)(*(res + 0)), *(*(res + 0)));
    printf("Ultimo par: %p (valor: %d)\n", (void *)(*(res + 1)), *(*(res + 1)));
  }else{
    puts("Nao ha elemento par no vetor.");
  }

  return 0;
}