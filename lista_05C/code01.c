#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, soma;
  int *pa = &a, *pb = &b, *psoma = &soma;

  puts("Digite o primeiro numero:");
  scanf("%d", pa);

  puts("Digite o segundo numero:");
  scanf("%d", pb);

  *psoma = *pa + *pb;

  printf("Soma: %d\n", *psoma);
  printf("Endereco da soma: %p\n", (void *)psoma);

  return 0;
}