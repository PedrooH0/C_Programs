#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 160

int main(){
  char str1[TAM], str2[TAM];
  char *p1 = str1, *p2 = str2;

  puts("Digite a primeira string:");
  fgets(str1, TAM / 2, stdin);
  str1[strcspn(str1, "\n")] = '\0';

  puts("Digite a segunda string:");
  fgets(str2, TAM / 2, stdin);
  str2[strcspn(str2, "\n")] = '\0';

  while(*p1 != '\0'){
    p1++;
  }

  while(*p2 != '\0'){
    *p1 = *p2;
    p1++;
    p2++;
  }
  *p1 = '\0';

  printf("Strings concatenadas: %s\n", str1);

  return 0;
}