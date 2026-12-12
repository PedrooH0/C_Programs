#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

void somar_vetor(float *vet, int tam, float *soma){
  *soma = 0.0f;
  for(int i = 0; i < tam; i++){
    *soma += *(vet + i);
  }
}

int main(){
  float vet[TAM], soma;

  srand(time(NULL));

  for(int i = 0; i < TAM; i++){
    *(vet + i) = (float)(rand() % 100) / 10.0f;
  }

  somar_vetor(vet, TAM, &soma);

  puts("Elementos do vetor:");
  for(int i = 0; i < TAM; i++){
    printf("%.2f ", *(vet + i));
  }
  puts("");

  printf("Somatorio: %.2f\n", soma);

  return 0;
}