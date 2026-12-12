#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 80

int main(){
  char origem[TAM], destino[TAM];
  char *po = origem, *pd = destino;

  puts("Digite uma string:");
  fgets(origem, TAM, stdin);
  origem[strcspn(origem, "\n")] = '\0';

  while(*po != '\0'){
    *pd = *po;
    po++;
    pd++;
  }
  *pd = '\0';

  printf("String copiada: %s\n", destino);

  return 0;
}