#include <stdio.h>
#include <stdlib.h>

int main(){
  int num, menor;
  int *pnum = &num, *pmenor = &menor;

  puts("Digite um numero (0 para sair):");
  scanf("%d", pnum);

  if(*pnum != 0){
    *pmenor = *pnum;
    printf("Menor valor ate agora: %d\n", *pmenor);

    while(*pnum != 0){
      if(*pnum < *pmenor){
        *pmenor = *pnum;
      }
      printf("Menor valor ate agora: %d\n", *pmenor);

      puts("Digite um numero (0 para sair):");
      scanf("%d", pnum);
    }
  }

  return 0;
}