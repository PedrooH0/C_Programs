#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int soma_diagonal_principal(int *m, int n){
  int soma = 0;
  for(int i = 0; i < n; i++){
    soma += *(m + i * n + i);
  }
  return soma;
}

int main(){
  int m[N][N], soma;

  srand(time(NULL));

  puts("Matriz gerada:");
  for(int i = 0; i < N; i++){
    for(int j = 0; j < N; j++){
      *(&m[0][0] + i * N + j) = rand() % 20;
      printf("%d ", *(&m[0][0] + i * N + j));
    }
    puts("");
  }

  soma = soma_diagonal_principal(&m[0][0], N);

  printf("Soma da diagonal principal: %d (", soma);
  if(soma % 2 == 0){
    puts("par)");
  }else{
    puts("impar)");
  }
  return 0;
}