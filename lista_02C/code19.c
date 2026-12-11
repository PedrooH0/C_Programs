#include <stdio.h>
#include <stdlib.h>

int main(){
  int a, b, inicio, fim, soma = 0, count = 0;
  float media;

  puts("Digite o valor inicial da faixa:");
  scanf("%d", &a);

  puts("Digite o valor final da faixa:");
  scanf("%d", &b);

  if(a <= b){
    inicio = a;
    fim = b;
  }else{
    inicio = b;
    fim = a;
  }

  for(int i = inicio; i <= fim; i++){
    soma += i;
    count++;
  }

  media = (float)soma / count;
  printf("Media aritmetica: %.2f\n", media);

  return 0;
}