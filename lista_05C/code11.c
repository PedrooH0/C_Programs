#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7
#define TAM 14

int main(){
  int x[TAM], y[TAM], m[N][N] = {0};

  srand(time(NULL));

  for(int i = 0; i < TAM; i++){
    x[i] = rand() % N;
    y[i] = rand() % N;
    m[x[i]][y[i]]++;
  }

  puts("Vetor X:");

  for(int i = 0; i < TAM; i++){
    printf("%d ", x[i]);
  }

  puts("");
  puts("Vetor Y:");

  for(int i = 0; i < TAM; i++){
    printf("%d ", y[i]);
  }

  puts("");
  puts("Matriz M:");

  for(int i = 0; i < N; i++){
    for(int j = 0; j < N; j++){
      printf("%d ", m[i][j]);
    }
    puts("");
  }
  return 0;
}