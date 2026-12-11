#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
  double a1, p1, v1, a2, p2, v2;
  double a, p, v;
  double dc1, dc2, dm1, dm2, de1, de2, max1, max2, aux;
  double acc_c, acc_m, acc_e;
  int n, gt, pred_c, pred_m, pred_e;
  int ac_c = 0, ac_m = 0, ac_e = 0;

  puts("Digite a, p e v do centroide C1:");
  scanf("%lf %lf %lf", &a1, &p1, &v1);

  puts("Digite a, p e v do centroide C2:");
  scanf("%lf %lf %lf", &a2, &p2, &v2);

  puts("Digite a quantidade de objetos:");
  scanf("%d", &n);

  for(int i = 1; i <= n; i++){
    printf("Digite a, p, v e GT do objeto %d:\n", i);
    scanf("%lf %lf %lf %d", &a, &p, &v, &gt);

    max1 = fabs(a - a1);
    aux = fabs(p - p1);
    
    if(aux > max1){
      max1 = aux;
    }
    aux = fabs(v - v1);
    if(aux > max1){
      max1 = aux;
    }
    dc1 = max1;

    max2 = fabs(a - a2);
    aux = fabs(p - p2);
    if(aux > max2){
      max2 = aux;
    }
    aux = fabs(v - v2);
    if(aux > max2){
      max2 = aux;
    }
    dc2 = max2;

    if(dc1 < dc2){
      pred_c = 1;
    }else if(dc2 < dc1){
      pred_c = 2;
    }else{
      pred_c = 0;
    }

    dm1 = fabs(a - a1) + fabs(p - p1) + fabs(v - v1);
    dm2 = fabs(a - a2) + fabs(p - p2) + fabs(v - v2);

    if(dm1 < dm2){
      pred_m = 1;
    }else if(dm2 < dm1){
      pred_m = 2;
    }else{
      pred_m = 0;
    }

    de1 = sqrt(pow(a - a1, 2) + pow(p - p1, 2) + pow(v - v1, 2));
    de2 = sqrt(pow(a - a2, 2) + pow(p - p2, 2) + pow(v - v2, 2));

    if(de1 < de2){
      pred_e = 1;
    }else if(de2 < de1){
      pred_e = 2;
    }else{
      pred_e = 0;
    }

    if(pred_c == gt){
      ac_c++;
    }
    if(pred_m == gt){
      ac_m++;
    }
    if(pred_e == gt){
      ac_e++;
    }
  }

  acc_c = (ac_c / (double)n) * 100.0;
  acc_m = (ac_m / (double)n) * 100.0;
  acc_e = (ac_e / (double)n) * 100.0;

  printf("Acuracia Chebyshev: %.2f%%\n", acc_c);
  printf("Acuracia Manhattan: %.2f%%\n", acc_m);
  printf("Acuracia Euclidiana: %.2f%%\n", acc_e);

  if(acc_c >= acc_m && acc_c >= acc_e){
    puts("Melhor desempenho: Chebyshev");
  }else if(acc_m >= acc_c && acc_m >= acc_e){
    puts("Melhor desempenho: Manhattan");
  }else{
    puts("Melhor desempenho: Euclidiana");
  }

  return 0;
}