#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7
#define TAM_X 14

int main(){
  int x[TAM_X], f[N] = {0};

  srand(time(NULL));

  for(int i = 0; i < TAM_X; i++){
    x[i] = rand() % N;
    f[x[i]]++;
  }

  puts("Vetor X:");
  for(int i = 0; i < TAM_X; i++){
    printf("%d ", x[i]);
  }
  puts("");

  puts("Vetor F (ocorrencias):");
  for(int i = 0; i < N; i++){
    printf("%d ", f[i]);
  }
  puts("");

  return 0;
}