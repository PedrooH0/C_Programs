#include <stdio.h>
#include <stdlib.h>

#define TAM 10

int *primeiro_par(int *vet, int tam){
  for(int i = 0; i < tam; i++){
    if(*(vet + i) % 2 == 0){
      return vet + i;
    }
  }
  return NULL;
}

int main(){
  int vet[TAM], *p;

  puts("Digite os elementos do vetor:");
  for(int i = 0; i < TAM; i++){
    scanf("%d", vet + i);
  }

  p = primeiro_par(vet, TAM);

  if(p != NULL){
    printf("Endereco do primeiro par: %p (valor: %d)\n", (void *)p, *p);
  }else{
    puts("Nao ha elemento par no vetor.");
  }

  return 0;
}