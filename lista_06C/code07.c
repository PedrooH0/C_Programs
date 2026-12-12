#include <stdio.h>
#include <stdlib.h>

#define N 5

double mse(double *a, double *b, int n){
  double soma = 0.0, diff;
  for(int i = 0; i < n; i++){
    diff = *(a + i) - *(b + i);
    soma += diff * diff;
  }
  return soma / n;
}

int main(){
  double a[N], b[N];

  puts("Digite os elementos do vetor A:");
  for(int i = 0; i < N; i++){
    scanf("%lf", a + i);
  }

  puts("Digite os elementos do vetor B:");
  for(int i = 0; i < N; i++){
    scanf("%lf", b + i);
  }

  printf("Erro Medio Quadratico (MSE): %.4f\n", mse(a, b, N));

  return 0;
}