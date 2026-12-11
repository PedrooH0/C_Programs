#include <stdio.h>
#include <stdlib.h>

int main(){
  int t1 = 1, t2 = 1, prox;

  printf("%d %d ", t1, t2);

  for(int i = 3; i <= 20; i++){
    prox = t1 + t2;
    printf("%d ", prox);
    t1 = t2;
    t2 = prox;
  }
  puts("");

  return 0;
}