#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LIN 3
#define COL 3

int main(){
  int mat[LIN][COL], x, count = 0;

  srand(time(NULL));

  for(int i = 0; i < LIN; i++){
    for(int j = 0; j < COL; j++){
      mat[i][j] = rand() % 10;
      printf("%d ", mat[i][j]);
    }
    puts("");
  }

  puts("Digite um valor inteiro x:");
  scanf("%d", &x);

  for(int i = 0; i < LIN; i++){
    for(int j = 0; j < COL; j++){
      if(mat[i][j] == x){
        count++;
      }
    }
  }

  printf("O valor %d aparece %d vez(es) na matriz.\n", x, count);

  return 0;
}