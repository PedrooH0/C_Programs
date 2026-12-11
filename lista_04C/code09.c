#include <stdio.h>
#include <stdlib.h>

#define LIN 3
#define COL 3

int main(){
  int mat[LIN][COL];

  for(int i = 0; i < LIN; i++){
    for(int j = 0; j < COL; j++){
      printf("Digite o elemento [%d][%d]: ", i, j);
      scanf("%d", &mat[i][j]);
    }
  }

  puts("Diagonal principal:");
  for(int i = 0; i < LIN; i++){
    printf("%d ", mat[i][i]);
  }
  puts("");

  return 0;
}