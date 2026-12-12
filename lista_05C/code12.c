#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7
#define TAM 14

int main(){
  int x[TAM], y[TAM], m[N][N] = {0};
  double r;

  srand(time(NULL));

  for(int i = 0; i < TAM; i++){
    x[i] = rand() % N;
    r = ((double)rand() / RAND_MAX) * 10.0;

    if(r <= 3.0){
      y[i] = x[i];
    }else if(r <= 5.0){
      y[i] = x[i] - 1;
    }else if(r <= 7.0){
      y[i] = x[i] + 1;
    }else if(r <= 9.0){
      y[i] = x[i] - 2;
    }else{
      y[i] = x[i] + 2;
    }

    if(y[i] < 0){
      y[i] = 0;
    }else if(y[i] >= N){
      y[i] = N - 1;
    }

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