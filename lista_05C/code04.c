#include <stdio.h>
#include <stdlib.h>

#define TAM 5

int main(){
  int vet_int[TAM];
  double vet_double[TAM];
  int *pi = vet_int;
  double *pd = vet_double;

  puts("Digite 5 numeros inteiros:");
  for(int i = 0; i < TAM; i++){
    scanf("%d", pi + i);
  }

  puts("Vetor int (valores e enderecos):");
  for(int i = 0; i < TAM; i++){
    printf("Valor: %d | Endereco: %p\n", *(pi + i), (void *)(pi + i));
  }

  puts("Digite 5 numeros double:");
  for(int i = 0; i < TAM; i++){
    scanf("%lf", pd + i);
  }

  puts("Vetor double (valores e enderecos):");
  for(int i = 0; i < TAM; i++){
    printf("Valor: %.2f | Endereco: %p\n", *(pd + i), (void *)(pd + i));
  }

  return 0;
}