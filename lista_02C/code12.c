#include <stdio.h>
#include <stdlib.h>

int main(){
  int n;

  puts("Digite um numero inteiro:");
  scanf("%d", &n);

  for(int i = 1; i <= 10; i++){
    printf("%d x %d = %d\n", n, i, n * i);
  }

  return 0;
}