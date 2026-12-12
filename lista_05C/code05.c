#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 80

int main(){
  char str[TAM];
  char *p = str;
  int tam = 0;

  puts("Digite uma string:");
  fgets(str, TAM, stdin);
  str[strcspn(str, "\n")] = '\0';

  while(*p != '\0'){
    tam++;
    p++;
  }

  printf("Tamanho da string: %d\n", tam);

  return 0;
}