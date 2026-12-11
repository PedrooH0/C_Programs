#include <stdio.h>
#include <stdlib.h>

int main(){
  int n, sinal = 1, den = 1;
  double pi = 0.0;

  puts("Digite a quantidade de termos:");
  scanf("%d", &n);

  puts("Termos\tAproximacao de pi");
  for(int i = 1; i <= n; i++){
    pi += sinal * (4.0 / den);
    printf("%d\t%.6f\n", i, pi);
    sinal = -sinal;
    den += 2;
  }

  return 0;
}