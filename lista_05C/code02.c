#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, aux;
  int *pa = &a, *pb = &b;

  puts("Digite o primeiro numero:");
  scanf("%d", pa);

  puts("Digite o segundo numero:");
  scanf("%d", pb);

  aux = *pa;
  *pa = *pb;
  *pb = aux;

  printf("Apos a troca: %d e %d\n", *pa, *pb);

  return 0;
}